#ifndef POKEMON_CARD_H_INCLUDED
#define POKEMON_CARD_H_INCLUDED

#include "card.h"
#include <vector>
#include <tuple>
class PokemonCard : public Card
{
private:
    string pokemonType, familyName;
    int evolutionLevel, maxHP, hp;
    vector<tuple<int, int, string, int>> attacks;
public:
    PokemonCard(string name, string type, string family, int level, int max,
                int cost1, string desc1, int damage1, int cost2, string desc2, int damage2);
    void displayInfo() override;
    string getPokemonType() const;
    int getHP() const;
    void addEnergy();
    void heal();
    void takeDamage(int damage);
    tuple<int, int, string, int> getAttack(int index) const;
};

#endif
