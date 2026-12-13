#ifndef PLAYER_H_INCLUDED
#define PLAYER_H_INCLUDED

#include "pokemon_card.h"
#include "energy_card.h"
#include "trainer_card.h"
#include <vector>
class Player
{
private:
    string playerName;
    vector<Card*> benchCards;
    vector<PokemonCard*> actionCards;
public:
    Player(string name);
    ~Player();
    Player(const Player&) = delete;
    Player& operator=(const Player&) = delete;
    void addCardToBench(Card* card);
    void activatePokemonCard(int index);
    void attachEnergyCard(int energyIndex, int pokemonIndex);
    void displayBench();
    void displayAction();
    void attack(int pokemonIndex, int attackIndex, Player& opponent, int targetIndex);
    void useTrainer(int index);
};

#endif
