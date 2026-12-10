#include "../headers/Pump.h"
#include <iostream>

Pump::Pump()
{
    impellerCount = 0;
}

Pump::Pump(string id, string m, string s, string date,
           int year, double hours, double rate,
           bool warranty, int count)
    : Equipment(id, m, s, date, year, hours, rate, warranty)
{
    impellerCount = count;
}

int Pump::getImpellerCount() const
{
    return impellerCount;
}

void Pump::setImpellerCount(int count)
{
    impellerCount = count;
}

string Pump::getType() const
{
    return "Pump";
}

void Pump::printInfo() const
{
    Equipment::printInfo();
    cout << "Impellers : " << impellerCount << endl;
}
