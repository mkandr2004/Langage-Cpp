#include "headers/PokemonCard.h"

#include <iostream>

PokemonCard::PokemonCard(
    string name, string type, string family,
    int level, int maximumHP,
    int cost1, string description1, int damage1,
    int cost2, string description2, int damage2
) : Card(name) {
    pokemonType = type;
    familyName = family;
    evolutionLevel = level;
    maxHP = maximumHP;
    hp = maximumHP;

    attacks.push_back(make_tuple(cost1, 0, description1, damage1));
    attacks.push_back(make_tuple(cost2, 0, description2, damage2));
}

void PokemonCard::displayInfo() {
    cout << "Pokemon Card - Name: " << cardName
         << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel
         << " of the family \"" << familyName
         << "\", HP: " << hp << endl;

    cout << "Attacks:" << endl;

    for (size_t i = 0; i < attacks.size(); i++) {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: "
             << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }
}

string PokemonCard::getPokemonType() const {
    return pokemonType;
}

int PokemonCard::getAttackCount() const {
    return attacks.size();
}

string PokemonCard::getAttackDescription(int attackIndex) const {
    return get<2>(attacks[attackIndex]);
}

int PokemonCard::getAttackDamage(int attackIndex) const {
    return get<3>(attacks[attackIndex]);
}

bool PokemonCard::canAttack(int attackIndex) const {
    return get<1>(attacks[attackIndex]) >= get<0>(attacks[attackIndex]);
}

void PokemonCard::addEnergy() {
    for (size_t i = 0; i < attacks.size(); i++) {
        get<1>(attacks[i])++;
    }
}

void PokemonCard::receiveDamage(int damage) {
    hp = hp - damage;

    if (hp < 0) {
        hp = 0;
    }
}

void PokemonCard::heal() {
    hp = maxHP;
}

bool PokemonCard::isAlive() const {
    return hp > 0;
}
