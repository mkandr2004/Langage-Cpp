#include "knn.h"
#include <algorithm>
#include <stdexcept>
#include <utility>

KNN::KNN(int k, string similarity_measure) {
    if (k <= 0) {
        throw invalid_argument("k doit etre superieur a 0");
    }
    if (similarity_measure != "euclidean_distance" &&
        similarity_measure != "dtw" && similarity_measure != "edr") {
        throw invalid_argument("Mesure de similarite inconnue");
    }

    this->k = k;
    this->similarity_measure = similarity_measure;
}

int KNN::predict(const TimeSeriesDataset& trainData, const vector<double>& series) const {
    vector<pair<double, int>> neighbors;

    for (int i = 0; i < trainData.getNumberOfSamples(); i++) {
        vector<double> other = trainData.getTimeSeries(i);
        double distance;

        if (similarity_measure == "dtw") {
            distance = dtw(series, other);
        }
        else if (similarity_measure == "edr") {
            distance = edr(series, other);
        }
        else {
            distance = euclidean_distance(series, other);
        }

        neighbors.push_back(make_pair(distance, trainData.getLabel(i)));
    }

    sort(neighbors.begin(), neighbors.end());

    int prediction = neighbors[0].second;
    int bestCount = 0;

    for (int i = 0; i < k; i++) {
        int count = 0;
        for (int j = 0; j < k; j++) {
            if (neighbors[j].second == neighbors[i].second) {
                count++;
            }
        }

        if (count > bestCount) {
            bestCount = count;
            prediction = neighbors[i].second;
        }
    }

    return prediction;
}

double KNN::evaluate(const TimeSeriesDataset& trainData,
                     const TimeSeriesDataset& testData,
                     const vector<int>& ground_truth) const {
    int n = testData.getNumberOfSamples();

    int correct = 0;
    for (int i = 0; i < n; i++) {
        int prediction = predict(trainData, testData.getTimeSeries(i));
        if (prediction == ground_truth[i]) {
            correct++;
        }
    }

    return (double)correct / n;
}
