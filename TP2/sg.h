#pragma once
#include "tsg.h"

class StepGenerator : public TimeSeriesGenerator {
public:
    StepGenerator();
    StepGenerator(int seed);

    vector<double> generateTimeSeries(int size) override;
};
