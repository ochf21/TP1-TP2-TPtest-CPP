#ifndef TSGEN_H_INCLUDED
#define TSGEN_H_INCLUDED

#include <vector>
#include <random>
using namespace std;
class TimeSeriesGenerator
{
private:
    int seed;
protected:
    mt19937 generator;
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int s);
    virtual ~TimeSeriesGenerator() = default;
    virtual vector<double> generateTimeSeries(int length) = 0;
    static void printTimeSeries(const vector<double> serie);
};

#endif
