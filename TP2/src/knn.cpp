#include "../headers/knn.h"
#include "../headers/distance.h"
#include <algorithm>
#include <map>
#include <stdexcept>
KNN::KNN(int neighbors, string measure)
{
    if (neighbors <= 0) throw invalid_argument("Invalid k");
    if (measure != "dtw" && measure != "euclidean_distance" && measure != "edr") throw invalid_argument("Unknown distance");
    k = neighbors; similarity_measure = measure;
}
double KNN::distance(const vector<double>& x, const vector<double>& y) const
{
    if (similarity_measure == "dtw") return dtw(x, y);
    if (similarity_measure == "edr") return edr(x, y);
    return euclidean_distance(x, y);
}
int KNN::predict(const TimeSeriesDataset& trainData, const vector<double>& serie) const
{
    int n = trainData.getNumberOfSamples();
    vector<int> labels = trainData.getLabels();
    if (k > n || labels.size() != static_cast<size_t>(n)) throw invalid_argument("Invalid training dataset or k");
    vector<pair<double, int>> neighbors;
    for (int i = 0; i < n; i++) neighbors.push_back(make_pair(distance(trainData.getTimeSeries(i), serie), labels[i]));
    stable_sort(neighbors.begin(), neighbors.end(), [](const pair<double,int>& a, const pair<double,int>& b) { return a.first < b.first; });
    map<int, int> votes;
    for (int i = 0; i < k; i++) votes[neighbors[i].second]++;
    int best = neighbors[0].second;
    for (int i = 0; i < k; i++)
        if (votes[neighbors[i].second] > votes[best]) best = neighbors[i].second;
    return best;
}
double KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, const vector<int>& ground_truth) const
{
    int n = testData.getNumberOfSamples();
    if (n == 0 || ground_truth.size() != static_cast<size_t>(n)) throw invalid_argument("Invalid test dataset");
    int correct = 0;
    for (int i = 0; i < n; i++)
        if (predict(trainData, testData.getTimeSeries(i)) == ground_truth[i]) correct++;
    return static_cast<double>(correct) / n;
}
