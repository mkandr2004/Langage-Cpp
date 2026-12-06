#include "tsd.h"
#include <algorithm>
#include <cmath>
#include <limits>
#include <stdexcept>

TimeSeriesDataset::TimeSeriesDataset(bool znormalize, bool isTrain)
    : znormalize(znormalize), isTrain(isTrain), maxLength(0), numberOfSamples(0) {}

void TimeSeriesDataset::normalize(vector<double>& series) {
    double mean = 0;
    double stddev = 0;
    int n = series.size();

    if (n == 0) {
        return;
    }

    for (double x : series) {
        mean += x;
    }

    mean = mean / n;

    for (double x : series) {
        stddev += pow(x - mean, 2);
    }

    stddev = sqrt(stddev / n);

    for (int i = 0; i < n; i++) {
        if (stddev != 0)
            series[i] = (series[i] - mean) / stddev;
        else
            series[i] = 0;
    }
}

void TimeSeriesDataset::addTimeSeries(vector<double> series, int label) {
    if (znormalize) {
        normalize(series);
    }

    for (double x : series) {
        data.push_back(x);
    }

    lengths.push_back(series.size());

    if (isTrain) {
        labels.push_back(label);
    }

    if ((int)series.size() > maxLength) {
        maxLength = series.size();
    }

    numberOfSamples++;
}

vector<double> TimeSeriesDataset::getTimeSeries(int index) const {

    int start = 0;
    for (int i = 0; i < index; i++) {
        start += lengths[i];
    }

    vector<double> series;
    for (int i = 0; i < lengths[index]; i++) {
        series.push_back(data[start + i]);
    }

    return series;
}

int TimeSeriesDataset::getLabel(int index) const {
    return labels.at(index);
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}

double euclidean_distance(const vector<double>& x, const vector<double>& y) {
    if (x.size() != y.size()) {
        throw invalid_argument("Erreur : Pas les memes dimensions ");
    }

    double distance = 0;

    for (int i = 0; i < (int)x.size(); i++) {
        distance += pow(x[i] - y[i], 2);
    }

    return sqrt(distance);
}

double dtw(const vector<double>& x, const vector<double>& y) {
    int n = x.size();
    int m = y.size();
    double pos_inf = numeric_limits<double>::infinity();
    vector<vector<double>> D(n + 1, vector<double>(m + 1, pos_inf));

    D[0][0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            double d = pow(x[i - 1] - y[j - 1], 2);
            D[i][j] = d + min(D[i][j - 1], min(D[i - 1][j], D[i - 1][j - 1]));
        }
    }

    return sqrt(D[n][m]);
}


double edr(const vector<double>& x, const vector<double>& y, double epsilon) {
    if (epsilon < 0) {
        throw invalid_argument("Le seuil epsilon doit etre positif ou nul");
    }

    int n = x.size();
    int m = y.size();
    vector<vector<int>> D(n + 1, vector<int>(m + 1, 0));

    for (int i = 0; i <= n; i++) {
        D[i][0] = i;
    }
    for (int j = 0; j <= m; j++) {
        D[0][j] = j;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int cost = 1;
            if (abs(x[i - 1] - y[j - 1]) <= epsilon) {
                cost = 0;
            }

            D[i][j] = min(D[i - 1][j] + 1,
                          min(D[i][j - 1] + 1, D[i - 1][j - 1] + cost));
        }
    }

    return D[n][m];
}
