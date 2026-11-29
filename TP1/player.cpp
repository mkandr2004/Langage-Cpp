#include "headers/player.h"

#include <iostream>

Player::Player(string name) {
    playerName = name;
}

Player::~Player() {
    for (Card* card : benchCards) {
        delete card;
    }

    for (PokemonCard* pokemon : actionCards) {
        delete pokemon;
    }
}

void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int benchIndex) {
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size())) {
        cout << "Invalid bench card index" << endl;
        return;
    }

    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[benchIndex]);

    if (pokemon == nullptr) {
        cout << "The selected card is not a Pokemon Card" << endl;
        return;
    }

    cout << playerName << " is activating a Pokemon Card: "
         << pokemon->getName() << endl;

    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::attachEnergyCard(int benchIndex, int pokemonIndex) {
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size()) ||
        pokemonIndex < 0 || pokemonIndex >= static_cast<int>(actionCards.size())) {
        cout << "Invalid card index" << endl;
        return;
    }

    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);

    if (energy == nullptr) {
        cout << "The selected card is not an Energy Card" << endl;
        return;
    }

    PokemonCard* pokemon = actionCards[pokemonIndex];

    if (energy->getEnergyType() != pokemon->getPokemonType()) {
        cout << "The energy type does not match the Pokemon type" << endl;
        return;
    }

    cout << playerName << " is attaching Energy Card of type "
         << energy->getEnergyType() << " to the Pokemon "
         << pokemon->getName() << endl;

    pokemon->addEnergy();
    benchCards.erase(benchCards.begin() + benchIndex);
    delete energy;
}

void Player::displayBench() {
    cout << "Bench cards for Player " << playerName << ":" << endl;

    for (Card* card : benchCards) {
        card->displayInfo();
    }
}

void Player::displayAction() {
    cout << "Action cards for Player " << playerName << ":" << endl;

    for (PokemonCard* pokemon : actionCards) {
        pokemon->displayInfo();
    }
}

void Player::attack(int pokemonIndex, int attackIndex,
                    Player& otherPlayer, int otherPokemonIndex) {
    if (pokemonIndex < 0 || pokemonIndex >= static_cast<int>(actionCards.size()) ||
        otherPokemonIndex < 0 ||
        otherPokemonIndex >= static_cast<int>(otherPlayer.actionCards.size())) {
        cout << "Invalid Pokemon index" << endl;
        return;
    }

    PokemonCard* attacker = actionCards[pokemonIndex];
    PokemonCard* defender = otherPlayer.actionCards[otherPokemonIndex];

    if (attackIndex < 0 || attackIndex >= attacker->getAttackCount()) {
        cout << "Only " << attacker->getAttackCount()
             << " attacks exist." << endl;
        return;
    }

    if (!attacker->canAttack(attackIndex)) {
        cout << "Not enough energy for this attack" << endl;
        return;
    }

    int damage = attacker->getAttackDamage(attackIndex);

    cout << playerName << " attacking " << otherPlayer.playerName
         << "'s Pokemon " << defender->getName()
         << " with the Pokemon " << attacker->getName()
         << " with its attack: "
         << attacker->getAttackDescription(attackIndex) << endl;

    cout << "Reducing " << damage << " from "
         << otherPlayer.playerName << "'s Pokemon's HP" << endl;

    defender->receiveDamage(damage);

    if (defender->isAlive()) {
        cout << "Pokemon " << defender->getName()
             << " is still alive" << endl;
    } else {
        cout << "Pokemon " << defender->getName()
             << " is knocked out" << endl;
    }
}

void Player::useTrainer(int benchIndex) {
    if (benchIndex < 0 || benchIndex >= static_cast<int>(benchCards.size())) {
        cout << "Invalid bench card index" << endl;
        return;
    }

    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[benchIndex]);

    if (trainer == nullptr) {
        cout << "The selected card is not a Trainer Card" << endl;
        return;
    }

    cout << playerName << " is using the Trainer Card to \""
         << trainer->getTrainerEffect() << "\"" << endl;

    if (trainer->getTrainerEffect() == "heal all your action pokemon") {
        for (PokemonCard* pokemon : actionCards) {
            pokemon->heal();
        }
    }

    benchCards.erase(benchCards.begin() + benchIndex);
    delete trainer;
}
