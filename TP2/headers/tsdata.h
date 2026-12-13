#ifndef TSDATA_H_INCLUDED
#define TSDATA_H_INCLUDED

#include <vector>
using namespace std;
class TimeSeriesDataset
{
private:
    bool znormalize, isTrain;
    vector<double> data;
    vector<int> labels;
    int maxLength, numberOfSamples;
    vector<int> lengths;
    vector<double> normalize(vector<double> serie) const;
public:
    TimeSeriesDataset();
    TimeSeriesDataset(bool zn, bool train);
    void addTimeSeries(vector<double> serie, int label = -1);
    vector<double> getTimeSeries(int index) const;
    vector<int> getLabels() const;
    int getMaxLength() const;
    int getNumberOfSamples() const;
};

#endif
