#ifndef KNN_H_INCLUDED
#define KNN_H_INCLUDED

#include "tsdata.h"
#include <string>
class KNN
{
private:
    int k;
    string similarity_measure;
    double distance(const vector<double>& x, const vector<double>& y) const;
public:
    KNN(int neighbors, string measure);
    int predict(const TimeSeriesDataset& trainData, const vector<double>& serie) const;
    double evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData,
                    const vector<int>& ground_truth) const;
};

#endif
