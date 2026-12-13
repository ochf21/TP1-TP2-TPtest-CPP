#include "../headers/energy_card.h"
#include <iostream>
EnergyCard::EnergyCard(string type) : Card("Energy") { energyType = type; }
string EnergyCard::getEnergyType() const { return energyType; }
void EnergyCard::displayInfo() { cout << "Energy Card - Type: " << energyType << endl; }
