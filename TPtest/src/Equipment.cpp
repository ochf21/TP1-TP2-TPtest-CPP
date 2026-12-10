#include "../headers/Equipment.h"
#include <iostream>
#include <stdexcept>

Equipment::Equipment()
{
    equipmentId = "";
    model = "";
    site = "";
    nextMaintenanceDate = "";
    commissioningYear = 0;
    operatingHours = 0;
    failureRatePerYear = 0;
    isUnderWarranty = false;
}

Equipment::Equipment(string id, string m, string s, string date,
                     int year, double hours, double rate, bool warranty)
{
    equipmentId = id;
    model = m;
    site = s;
    nextMaintenanceDate = date;
    commissioningYear = year;
    operatingHours = hours;
    failureRatePerYear = rate;
    isUnderWarranty = warranty;
}

Equipment::Equipment(const Equipment& e)
{
    equipmentId = e.equipmentId;
    model = e.model;
    site = e.site;
    nextMaintenanceDate = e.nextMaintenanceDate;
    commissioningYear = e.commissioningYear;
    operatingHours = e.operatingHours;
    failureRatePerYear = e.failureRatePerYear;
    isUnderWarranty = e.isUnderWarranty;
    history = e.history;
}

string Equipment::getEquipmentId() const
{
    return equipmentId;
}

string Equipment::getModel() const
{
    return model;
}

string Equipment::getSite() const
{
    return site;
}

string Equipment::getNextMaintenanceDate() const
{
    return nextMaintenanceDate;
}

int Equipment::getCommissioningYear() const
{
    return commissioningYear;
}

double Equipment::getOperatingHours() const
{
    return operatingHours;
}

double Equipment::getFailureRatePerYear() const
{
    return failureRatePerYear;
}

bool Equipment::getIsUnderWarranty() const
{
    return isUnderWarranty;
}

void Equipment::setEquipmentId(string id)
{
    equipmentId = id;
}

void Equipment::setModel(string m)
{
    model = m;
}

void Equipment::setSite(string s)
{
    site = s;
}

void Equipment::setNextMaintenanceDate(string date)
{
    nextMaintenanceDate = date;
}

void Equipment::setCommissioningYear(int year)
{
    commissioningYear = year;
}

void Equipment::setOperatingHours(double hours)
{
    operatingHours = hours;
}

void Equipment::setFailureRatePerYear(double rate)
{
    failureRatePerYear = rate;
}

void Equipment::setIsUnderWarranty(bool warranty)
{
    isUnderWarranty = warranty;
}

void Equipment::inspect() const
{
    if(isUnderWarranty)
    {
        cout << "Equipment " << equipmentId
             << " is under warranty" << endl;
    }
    else
    {
        cout << "Inspecting " << equipmentId
             << " after " << operatingHours << " h" << endl;
    }
}

bool Equipment::operator<(const Equipment& e) const
{
    return nextMaintenanceDate < e.nextMaintenanceDate;
}

void Equipment::printInfo() const
{
    cout << getType() << ":" << endl;
    cout << "Equipment id : " << equipmentId << endl;
    cout << "Model : " << model << endl;
    cout << "Site : " << site << endl;
    cout << "Next maintenance : " << nextMaintenanceDate << endl;
    cout << "Commissioned in : " << commissioningYear << endl;
    cout << "Operating hours : " << operatingHours << " h" << endl;
    cout << "Failure rate : " << failureRatePerYear << " per year" << endl;

    if(isUnderWarranty)
    {
        cout << "This equipment is under warranty" << endl;
    }
    else
    {
        cout << "This equipment is out of warranty" << endl;
    }
}

void Equipment::addIntervention(const Intervention& intervention)
{
    history.push_back(intervention);
}

Intervention Equipment::operator[](int index) const
{
    if(index < 0 || index >= static_cast<int>(history.size()))
    {
        throw out_of_range("Invalid intervention index");
    }

    return history[index];
}

double Equipment::totalDowntime() const
{
    double total = 0;

    for(int i = 0; i < history.size(); i++)
    {
        total += history[i].getDurationHours();
    }

    return total;
}

Intervention Equipment::lastIntervention() const
{
    if(history.empty())
    {
        throw runtime_error("Empty intervention history");
    }

    Intervention last = history[0];

    for(int i = 1; i < history.size(); i++)
    {
        if(last < history[i])
        {
            last = history[i];
        }
    }

    return last;
}
