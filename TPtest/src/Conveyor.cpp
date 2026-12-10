#include "../headers/Conveyor.h"
#include <iostream>

Conveyor::Conveyor()
{
    beltLengthM = 0;
}

Conveyor::Conveyor(string id, string m, string s, string date,
                   int year, double hours, double rate,
                   bool warranty, int length)
    : Equipment(id, m, s, date, year, hours, rate, warranty)
{
    beltLengthM = length;
}

int Conveyor::getBeltLengthM() const
{
    return beltLengthM;
}

void Conveyor::setBeltLengthM(int length)
{
    beltLengthM = length;
}

string Conveyor::getType() const
{
    return "Conveyor";
}

void Conveyor::printInfo() const
{
    Equipment::printInfo();
    cout << "Belt length : " << beltLengthM << " m" << endl;
}
