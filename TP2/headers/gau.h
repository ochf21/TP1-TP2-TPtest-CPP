#ifndef GAU_H_INCLUDED
#define GAU_H_INCLUDED

#include "tsgen.h"
class GaussianGenerator : public TimeSeriesGenerator
{
private:
    double mean, stddev;
public:
    GaussianGenerator();
    GaussianGenerator(int s, double m, double sd);
    vector<double> generateTimeSeries(int length) override;
};

#endif
