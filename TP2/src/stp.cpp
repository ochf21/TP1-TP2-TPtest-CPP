#include "../headers/stp.h"
StepGenerator::StepGenerator() {}
StepGenerator::StepGenerator(int s) : TimeSeriesGenerator(s) {}
vector<double> StepGenerator::generateTimeSeries(int length)
{
    vector<double> serie;
    if (length <= 0) return serie;
    uniform_int_distribution<int> choix(0, 1), valeur(0, 100);
    serie.push_back(0);
    for (int i = 1; i < length; i++)
    {
        if (choix(generator) == 0) serie.push_back(valeur(generator));
        else serie.push_back(serie[i - 1]);
    }
    return serie;
}
