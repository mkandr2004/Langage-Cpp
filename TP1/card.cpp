#include "headers/card.h"

Card::Card(string name) {
    cardName = name;
}

Card::~Card() {
}

string Card::getName() const {
    return cardName;
}
