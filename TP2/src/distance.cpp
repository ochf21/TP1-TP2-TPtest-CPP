#include "../headers/distance.h"
#include <cmath>
#include <algorithm>
#include <limits>
#include <stdexcept>
double euclidean_distance(const vector<double> x, const vector<double> y)
{
    if (x.size() != y.size()) throw invalid_argument("Different lengths");
    double sum = 0;
    for (size_t i = 0; i < x.size(); i++) { double d = x[i] - y[i]; sum += d * d; }
    return sqrt(sum);
}
double dtw(const vector<double> x, const vector<double> y)
{
    size_t n = x.size(), m = y.size();
    vector<vector<double>> D(n + 1, vector<double>(m + 1, numeric_limits<double>::infinity()));
    D[0][0] = 0;
    for (size_t i = 1; i <= n; i++)
        for (size_t j = 1; j <= m; j++)
        {
            double d = x[i - 1] - y[j - 1];
            D[i][j] = d * d + min(D[i - 1][j], min(D[i][j - 1], D[i - 1][j - 1]));
        }
    return sqrt(D[n][m]);
}
double edr(const vector<double> x, const vector<double> y, double epsilon)
{
    if (epsilon < 0) throw invalid_argument("Negative epsilon");
    size_t n = x.size(), m = y.size();
    if (n == 0 && m == 0) return 0;
    vector<vector<int>> D(n + 1, vector<int>(m + 1, 0));
    for (size_t i = 0; i <= n; i++) D[i][0] = static_cast<int>(i);
    for (size_t j = 0; j <= m; j++) D[0][j] = static_cast<int>(j);
    for (size_t i = 1; i <= n; i++)
        for (size_t j = 1; j <= m; j++)
        {
            int cost = abs(x[i - 1] - y[j - 1]) <= epsilon ? 0 : 1;
            D[i][j] = min(D[i - 1][j] + 1, min(D[i][j - 1] + 1, D[i - 1][j - 1] + cost));
        }
    return static_cast<double>(D[n][m]) / max(n, m);
}
