#ifndef TRAINER_CARD_H_INCLUDED
#define TRAINER_CARD_H_INCLUDED

#include "card.h"
class TrainerCard : public Card
{
private:
    string trainerEffect;
public:
    TrainerCard(string name, string effect);
    string getTrainerEffect() const;
    void displayInfo() override;
};

#endif
