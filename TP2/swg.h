#pragma once
#include "tsg.h"

class SinWaveGenerator : public TimeSeriesGenerator {
private:
    double amplitude;
    double frequency;
    double phase;

public:
    SinWaveGenerator();

    SinWaveGenerator(int seed, double amplitude, double frequency, double phase);

    vector<double> generateTimeSeries(int size) override;
};