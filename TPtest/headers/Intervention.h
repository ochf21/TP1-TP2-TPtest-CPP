#ifndef INTERVENTION_H_INCLUDED
#define INTERVENTION_H_INCLUDED

#include <string>
#include <iostream>

using namespace std;

class Intervention
{
private:
    string date;
    string technician;
    double durationHours;
    bool isCurative;

public:
    Intervention();

    Intervention(string d, string t, double hours, bool curative);

    string getDate() const;
    string getTechnician() const;
    double getDurationHours() const;
    bool getIsCurative() const;

    bool operator<(const Intervention& intervention) const;

    friend ostream& operator<<(ostream& os,
                               const Intervention& intervention);
};

#endif
