#include "../headers/trainer_card.h"
#include <iostream>
TrainerCard::TrainerCard(string name, string effect) : Card(name) { trainerEffect = effect; }
string TrainerCard::getTrainerEffect() const { return trainerEffect; }
void TrainerCard::displayInfo()
{
    cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << endl;
}
