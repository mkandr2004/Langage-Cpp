#include "gau.h"
#include <cmath>
#include <cstdlib>

GaussianGenerator::GaussianGenerator() : TimeSeriesGenerator() {
    mean = 0.0;
    stddev = 1.0;
}

GaussianGenerator::GaussianGenerator(int seed, double mean, double stddev)
    : TimeSeriesGenerator(seed) {
    this->mean = mean;
    this->stddev = stddev;
}

vector<double> GaussianGenerator::generateTimeSeries(int size) {
    vector<double> series;
    double pi = acos(-1.0);

    for (int i = 0; i < size; i++) {
        double u1 = (rand() + 1.0) / (RAND_MAX + 2.0);
        double u2 = (rand() + 1.0) / (RAND_MAX + 2.0);

        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * pi * u2);
        series.push_back(mean + stddev * z);
    }

    return series;
}
