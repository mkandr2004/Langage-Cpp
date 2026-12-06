#pragma once
#include <vector>

using namespace std;

class TimeSeriesDataset {
private:
    bool znormalize;
    bool isTrain;
    vector<double> data;
    vector<int> labels;
    int maxLength;
    int numberOfSamples;

    // Les valeurs sont dans data ; on garde la taille de chaque serie.
    vector<int> lengths;

    void normalize(vector<double>& series);

public:
    TimeSeriesDataset(bool znormalize, bool isTrain);

    void addTimeSeries(vector<double> series, int label = 0);
    vector<double> getTimeSeries(int index) const;
    int getLabel(int index) const;
    int getNumberOfSamples() const;
};

double euclidean_distance(const vector<double>& x, const vector<double>& y);
double dtw(const vector<double>& x, const vector<double>& y);

// Bonus : deux valeurs se ressemblent si leur difference ne depasse pas epsilon.
double edr(const vector<double>& x, const vector<double>& y, double epsilon = 0.1);
