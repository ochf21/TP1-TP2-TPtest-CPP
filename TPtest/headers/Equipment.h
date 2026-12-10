#ifndef EQUIPMENT_H_INCLUDED
#define EQUIPMENT_H_INCLUDED

#include <string>
#include <vector>
#include "Intervention.h"

using namespace std;

class Equipment
{
private:
    string equipmentId;
    string model;
    string site;
    string nextMaintenanceDate;
    int commissioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;
    vector<Intervention> history;

public:
    Equipment();

    Equipment(string id, string m, string s, string date,
              int year, double hours, double rate, bool warranty);

    Equipment(const Equipment& e);

    virtual ~Equipment() = default;

    string getEquipmentId() const;
    string getModel() const;
    string getSite() const;
    string getNextMaintenanceDate() const;
    int getCommissioningYear() const;
    double getOperatingHours() const;
    double getFailureRatePerYear() const;
    bool getIsUnderWarranty() const;

    void setEquipmentId(string id);
    void setModel(string m);
    void setSite(string s);
    void setNextMaintenanceDate(string date);
    void setCommissioningYear(int year);
    void setOperatingHours(double hours);
    void setFailureRatePerYear(double rate);
    void setIsUnderWarranty(bool warranty);

    void inspect() const;

    bool operator<(const Equipment& e) const;

    virtual string getType() const = 0;
    virtual void printInfo() const;

    void addIntervention(const Intervention& intervention);
    Intervention operator[](int index) const;
    double totalDowntime() const;
    Intervention lastIntervention() const;
};

#endif
