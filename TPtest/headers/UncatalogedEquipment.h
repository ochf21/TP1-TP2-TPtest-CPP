#ifndef UNCATALOGEDEQUIPMENT_H_INCLUDED
#define UNCATALOGEDEQUIPMENT_H_INCLUDED

#include "Equipment.h"

class UncatalogedEquipment : public Equipment
{
public:
    UncatalogedEquipment();

    UncatalogedEquipment(string id, string m, string s, string date,
                         int year, double hours, double rate,
                         bool warranty);

    string getType() const override;
};

#endif
