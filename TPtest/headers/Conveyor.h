#ifndef CONVEYOR_H_INCLUDED
#define CONVEYOR_H_INCLUDED

#include "Equipment.h"

class Conveyor : public Equipment
{
private:
    int beltLengthM;

public:
    Conveyor();

    Conveyor(string id, string m, string s, string date,
             int year, double hours, double rate,
             bool warranty, int length);

    int getBeltLengthM() const;
    void setBeltLengthM(int length);

    string getType() const override;
    void printInfo() const override;
};

#endif
