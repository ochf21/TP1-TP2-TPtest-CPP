#ifndef SIN_H_INCLUDED
#define SIN_H_INCLUDED

#include "tsgen.h"
class SinWaveGenerator : public TimeSeriesGenerator
{
private:
    double amplitude, omega, phi;
public:
    SinWaveGenerator();
    SinWaveGenerator(int s, double a, double w, double p);
    vector<double> generateTimeSeries(int length) override;
};

#endif
