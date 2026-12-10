#include <iostream>
#include <exception>
#include "headers/Pump.h"
#include "headers/Compressor.h"
#include "headers/Conveyor.h"
#include "headers/UncatalogedEquipment.h"
#include "headers/Intervention.h"

using namespace std;

int main()
{
    Pump p1("eqp-0031", "KSB-220", "Atelier Nord",
            "2027-03-14", 2019, 19200, 4, false, 2);

    Compressor c1("eqp-0032", "Atlas-500", "Atelier Sud",
                  "2027-02-10", 2020, 15000, 3, true, 4);

    Conveyor c2("eqp-0033", "CV-100", "Atelier Est",
                "2027-05-15", 2023, 8000, 1, false, 20);

    UncatalogedEquipment u1(
        "eqp-0034", "Unknown-100", "Atelier Ouest",
        "2027-01-10", 2010, 30000, 6, false);

    p1.printInfo();
    cout << endl;

    c1.printInfo();
    cout << endl;

    c2.printInfo();
    cout << endl;

    u1.printInfo();
    cout << endl;

    p1.inspect();
    c1.inspect();

    cout << endl;

    if(c1 < p1)
    {
        cout << "Compressor before Pump" << endl;
    }

    Pump p2(p1);

    p2.setEquipmentId("eqp-0035");
    p2.setOperatingHours(20000);

    cout << p2.getEquipmentId() << endl;
    cout << p2.getOperatingHours() << endl;

    Intervention i1("2026-03-14", "Omar", 2.5, true);
    Intervention i2("2026-05-20", "Khaled", 1.5, false);
    Intervention i3("2026-02-10", "Alan", 3, true);

    cout << endl;

    cout << i1 << endl;
    cout << i2 << endl;

    if(i1 < i2)
    {
        cout << "Intervention 1 is older" << endl;
    }

    p1.addIntervention(i1);
    p1.addIntervention(i2);
    p1.addIntervention(i3);

    c1.addIntervention(i1);

    cout << endl;

    cout << p1[0] << endl;
    cout << p1[1] << endl;
    cout << p1[2] << endl;

    cout << "Total downtime : "
         << p1.totalDowntime() << " h" << endl;

    cout << "Last intervention : "
         << p1.lastIntervention() << endl;

    try
    {
        cout << p1[10] << endl;
    }
    catch(const exception& e)
    {
        cout << e.what() << endl;
    }

    try
    {
        cout << u1.lastIntervention() << endl;
    }
    catch(const exception& e)
    {
        cout << e.what() << endl;
    }

    return 0;
}
