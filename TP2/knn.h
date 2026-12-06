#pragma once
#include "tsd.h"
#include <string>

class KNN {
private:
    int k;
    string similarity_measure;

public:
    KNN(int k, string similarity_measure);

    int predict(const TimeSeriesDataset& trainData, const vector<double>& series) const;
    double evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData,
                    const vector<int>& ground_truth) const;
};
