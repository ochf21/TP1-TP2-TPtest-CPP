#include "../headers/player.h"
#include <iostream>
#include <stdexcept>
Player::Player(string name) { playerName = name; }
Player::~Player()
{
    for (size_t i = 0; i < benchCards.size(); i++) delete benchCards[i];
    for (size_t i = 0; i < actionCards.size(); i++) delete actionCards[i];
}
void Player::addCardToBench(Card* card)
{
    if (!card) throw invalid_argument("Null card");
    benchCards.push_back(card);
}
void Player::activatePokemonCard(int index)
{
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards.at(index));
    if (!pokemon) throw invalid_argument("Not a Pokemon card");
    cout << playerName << " is activating a Pokemon Card: " << pokemon->getCardName() << endl;
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + index);
}
void Player::attachEnergyCard(int energyIndex, int pokemonIndex)
{
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards.at(energyIndex));
    PokemonCard* pokemon = actionCards.at(pokemonIndex);
    if (!energy) throw invalid_argument("Not an Energy card");
    if (energy->getEnergyType() != pokemon->getPokemonType()) throw invalid_argument("Wrong energy type");
    cout << playerName << " is attaching Energy Card of type " << energy->getEnergyType()
         << " to the Pokemon " << pokemon->getCardName() << endl;
    pokemon->addEnergy();
    benchCards.erase(benchCards.begin() + energyIndex);
    delete energy;
}
void Player::displayBench()
{
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (size_t i = 0; i < benchCards.size(); i++) benchCards[i]->displayInfo();
}
void Player::displayAction()
{
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (size_t i = 0; i < actionCards.size(); i++) actionCards[i]->displayInfo();
}
void Player::attack(int pokemonIndex, int attackIndex, Player& opponent, int targetIndex)
{
    cout << "Only 2 attacks exist." << endl;
    if (attackIndex < 0 || attackIndex >= 2) throw out_of_range("Invalid attack");
    PokemonCard* pokemon = actionCards.at(pokemonIndex);
    PokemonCard* target = opponent.actionCards.at(targetIndex);
    tuple<int, int, string, int> a = pokemon->getAttack(attackIndex);
    if (get<1>(a) < get<0>(a)) { cout << "Not enough energy" << endl; return; }
    cout << playerName << " attacking " << opponent.playerName << "'s Pokemon " << target->getCardName()
         << " with the Pokemon " << pokemon->getCardName() << " with its attack: " << get<2>(a) << endl;
    cout << "Reducing " << get<3>(a) << " from " << opponent.playerName << "'s Pokemon's HP" << endl;
    target->takeDamage(get<3>(a));
    if (target->getHP() > 0) cout << "Pokemon " << target->getCardName() << " is still alive" << endl;
    else
    {
        cout << "Pokemon " << target->getCardName() << " is knocked out" << endl;
        opponent.actionCards.erase(opponent.actionCards.begin() + targetIndex);
        delete target;
    }
}
void Player::useTrainer(int index)
{
    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards.at(index));
    if (!trainer) throw invalid_argument("Not a Trainer card");
    string effect = trainer->getTrainerEffect();
    if (effect != "heal all your action pokemon") throw invalid_argument("Unknown effect");
    cout << playerName << " is using the Trainer Card to \"" << effect << "\"" << endl;
    for (size_t i = 0; i < actionCards.size(); i++) actionCards[i]->heal();
    benchCards.erase(benchCards.begin() + index);
    delete trainer;
}
