#pragma once
#include "tsg.h"

class GaussianGenerator : public TimeSeriesGenerator {
private:
    double mean;
    double stddev;

public:
    GaussianGenerator();
    GaussianGenerator(int seed, double mean, double stddev);

    vector<double> generateTimeSeries(int size) override;
};
