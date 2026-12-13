#include "../headers/pokemon_card.h"
#include <iostream>
#include <algorithm>
PokemonCard::PokemonCard(string name, string type, string family, int level, int max,
                         int cost1, string desc1, int damage1, int cost2, string desc2, int damage2)
    : Card(name)
{
    pokemonType = type;
    familyName = family;
    evolutionLevel = level;
    maxHP = max;
    hp = maxHP;
    attacks.push_back(make_tuple(cost1, 0, desc1, damage1));
    attacks.push_back(make_tuple(cost2, 0, desc2, damage2));
}
void PokemonCard::displayInfo()
{
    cout << "Pokemon Card - Name: " << cardName << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel << " of the family \"" << familyName
         << ", HP: " << hp << "\"" << endl;
    cout << "Attacks:" << endl;
    for (size_t i = 0; i < attacks.size(); i++)
    {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }
}
string PokemonCard::getPokemonType() const { return pokemonType; }
int PokemonCard::getHP() const { return hp; }
void PokemonCard::addEnergy()
{
    for (size_t i = 0; i < attacks.size(); i++)
        get<1>(attacks[i])++;
}
void PokemonCard::heal() { hp = maxHP; }
void PokemonCard::takeDamage(int damage) { hp = max(0, hp - damage); }
tuple<int, int, string, int> PokemonCard::getAttack(int index) const { return attacks.at(index); }
