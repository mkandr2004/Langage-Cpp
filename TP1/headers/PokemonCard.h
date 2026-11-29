#pragma once

#include "card.h"
#include <tuple>
#include <vector>

class PokemonCard : public Card {
private:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    vector<tuple<int, int, string, int>> attacks;

public:
    PokemonCard(string name, string type, string family,
                int level, int maximumHP,
                int cost1, string description1, int damage1,
                int cost2, string description2, int damage2);

    void displayInfo() override;

    string getPokemonType() const;
    int getAttackCount() const;
    string getAttackDescription(int attackIndex) const;
    int getAttackDamage(int attackIndex) const;
    bool canAttack(int attackIndex) const;

    void addEnergy();
    void receiveDamage(int damage);
    void heal();
    bool isAlive() const;
};
