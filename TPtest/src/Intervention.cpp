#include "../headers/Intervention.h"

Intervention::Intervention()
{
    date = "";
    technician = "";
    durationHours = 0;
    isCurative = false;
}

Intervention::Intervention(string d, string t,
                           double hours, bool curative)
{
    date = d;
    technician = t;
    durationHours = hours;
    isCurative = curative;
}

string Intervention::getDate() const
{
    return date;
}

string Intervention::getTechnician() const
{
    return technician;
}

double Intervention::getDurationHours() const
{
    return durationHours;
}

bool Intervention::getIsCurative() const
{
    return isCurative;
}

bool Intervention::operator<(const Intervention& intervention) const
{
    return date < intervention.date;
}

ostream& operator<<(ostream& os, const Intervention& intervention)
{
    os << "[" << intervention.date << "] "
       << intervention.technician << " - "
       << intervention.durationHours << " h";

    if(intervention.isCurative)
    {
        os << " (curative)";
    }
    else
    {
        os << " (preventive)";
    }

    return os;
}
