#ifndef PUMP_H_INCLUDED
#define PUMP_H_INCLUDED

#include "Equipment.h"

class Pump : public Equipment
{
private:
    int impellerCount;

public:
    Pump();

    Pump(string id, string m, string s, string date,
         int year, double hours, double rate,
         bool warranty, int count);

    int getImpellerCount() const;
    void setImpellerCount(int count);

    string getType() const override;
    void printInfo() const override;
};

#endif
