#include "../headers/tsgen.h"
#include <iostream>
TimeSeriesGenerator::TimeSeriesGenerator() : seed(0), generator(seed) {}
TimeSeriesGenerator::TimeSeriesGenerator(int s) : seed(s), generator(seed) {}
void TimeSeriesGenerator::printTimeSeries(const vector<double> serie)
{
    for (size_t i = 0; i < serie.size(); i++) cout << serie[i] << " ";
    cout << endl;
}
