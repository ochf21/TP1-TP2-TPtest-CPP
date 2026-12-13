#include "../headers/gau.h"
#include <cmath>
#include <stdexcept>
GaussianGenerator::GaussianGenerator() { mean = 0; stddev = 1; }
GaussianGenerator::GaussianGenerator(int s, double m, double sd) : TimeSeriesGenerator(s)
{
    if (sd < 0) throw invalid_argument("Negative standard deviation");
    mean = m; stddev = sd;
}
vector<double> GaussianGenerator::generateTimeSeries(int length)
{
    vector<double> serie;
    const double PI = 3.141592653589793;
    uniform_real_distribution<double> uniform(0.0, 1.0);
    while (length > 0 && serie.size() < static_cast<size_t>(length))
    {
        double u1 = 1.0 - uniform(generator);
        double u2 = 1.0 - uniform(generator);
        double z1 = sqrt(-2 * log(u1)) * cos(2 * PI * u2);
        double z2 = sqrt(-2 * log(u1)) * sin(2 * PI * u2);
        serie.push_back(mean + stddev * z1);
        if (serie.size() < static_cast<size_t>(length)) serie.push_back(mean + stddev * z2);
    }
    return serie;
}
