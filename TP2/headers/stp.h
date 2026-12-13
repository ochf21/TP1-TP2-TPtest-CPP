#ifndef STP_H_INCLUDED
#define STP_H_INCLUDED

#include "tsgen.h"
class StepGenerator : public TimeSeriesGenerator
{
public:
    StepGenerator();
    StepGenerator(int s);
    vector<double> generateTimeSeries(int length) override;
};

#endif
