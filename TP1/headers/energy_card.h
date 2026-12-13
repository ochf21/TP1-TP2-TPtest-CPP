#ifndef ENERGY_CARD_H_INCLUDED
#define ENERGY_CARD_H_INCLUDED

#include "card.h"
class EnergyCard : public Card
{
private:
    string energyType;
public:
    EnergyCard(string type);
    string getEnergyType() const;
    void displayInfo() override;
};

#endif
