#include "tsg.h"
#include <cstdlib>

TimeSeriesGenerator::TimeSeriesGenerator() {
    seed = 0;
    srand(seed);
}

TimeSeriesGenerator::TimeSeriesGenerator(int seed) {
    this->seed = seed;
    srand(seed);
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> series) {
    for (double value : series) {
        cout << value << " ";
    }

    cout << endl;
}
