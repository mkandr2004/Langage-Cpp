#pragma once

#include "EnergyCard.h"
#include "PokemonCard.h"
#include "TrainerCard.h"
#include <vector>

class Player {
private:
    string playerName;
    vector<Card*> benchCards;
    vector<PokemonCard*> actionCards;

public:
    Player(string name);
    ~Player();

    void addCardToBench(Card* card);
    void activatePokemonCard(int benchIndex);
    void attachEnergyCard(int benchIndex, int pokemonIndex);
    void displayBench();
    void displayAction();
    void attack(int pokemonIndex, int attackIndex,
                Player& otherPlayer, int otherPokemonIndex);
    void useTrainer(int benchIndex);
};
