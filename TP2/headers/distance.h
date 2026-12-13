#ifndef DISTANCE_H_INCLUDED
#define DISTANCE_H_INCLUDED

#include <vector>
using namespace std;
double euclidean_distance(const vector<double> x, const vector<double> y);
double dtw(const vector<double> x, const vector<double> y);
double edr(const vector<double> x, const vector<double> y, double epsilon = 0.1);

#endif
