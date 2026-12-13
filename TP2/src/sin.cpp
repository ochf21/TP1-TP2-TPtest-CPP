#include "../headers/sin.h"
#include <cmath>
SinWaveGenerator::SinWaveGenerator() { amplitude = 1; omega = 1; phi = 0; }
SinWaveGenerator::SinWaveGenerator(int s, double a, double w, double p) : TimeSeriesGenerator(s)
{ amplitude = a; omega = w; phi = p; }
vector<double> SinWaveGenerator::generateTimeSeries(int length)
{
    vector<double> serie;
    for (int i = 0; i < length; i++) serie.push_back(amplitude * sin(omega * i + phi));
    return serie;
}
