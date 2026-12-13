#include "../headers/tsdata.h"
#include <cmath>
#include <stdexcept>
TimeSeriesDataset::TimeSeriesDataset() : TimeSeriesDataset(false, true) {}
TimeSeriesDataset::TimeSeriesDataset(bool zn, bool train)
{ znormalize = zn; isTrain = train; maxLength = 0; numberOfSamples = 0; }
vector<double> TimeSeriesDataset::normalize(vector<double> serie) const
{
    if (serie.empty()) return serie;
    double mean = 0, variance = 0;
    for (size_t i = 0; i < serie.size(); i++) mean += serie[i];
    mean /= serie.size();
    for (size_t i = 0; i < serie.size(); i++)
    { double d = serie[i] - mean; variance += d * d; }
    double sd = sqrt(variance / serie.size());
    for (size_t i = 0; i < serie.size(); i++) serie[i] = sd == 0 ? 0 : (serie[i] - mean) / sd;
    return serie;
}
void TimeSeriesDataset::addTimeSeries(vector<double> serie, int label)
{
    if (isTrain && label == -1) throw invalid_argument("Training label required");
    if (znormalize) serie = normalize(serie);
    for (size_t i = 0; i < serie.size(); i++) data.push_back(serie[i]);
    int length = static_cast<int>(serie.size());
    lengths.push_back(length);
    if (isTrain) labels.push_back(label);
    if (length > maxLength) maxLength = length;
    numberOfSamples++;
}
vector<double> TimeSeriesDataset::getTimeSeries(int index) const
{
    if (index < 0 || index >= numberOfSamples) throw out_of_range("Invalid index");
    int start = 0;
    for (int i = 0; i < index; i++) start += lengths[i];
    return vector<double>(data.begin() + start, data.begin() + start + lengths[index]);
}
vector<int> TimeSeriesDataset::getLabels() const { return labels; }
int TimeSeriesDataset::getMaxLength() const { return maxLength; }
int TimeSeriesDataset::getNumberOfSamples() const { return numberOfSamples; }
