#include "../headers/UncatalogedEquipment.h"

UncatalogedEquipment::UncatalogedEquipment()
{
}

UncatalogedEquipment::UncatalogedEquipment(
    string id, string m, string s, string date,
    int year, double hours, double rate, bool warranty)
    : Equipment(id, m, s, date, year, hours, rate, warranty)
{
}

string UncatalogedEquipment::getType() const
{
    return "Unknown";
}
