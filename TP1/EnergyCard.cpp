#include "headers/EnergyCard.h"

#include <iostream>

EnergyCard::EnergyCard(string type) : Card("Energy") {
    energyType = type;
}

string EnergyCard::getEnergyType() const {
    return energyType;
}

void EnergyCard::displayInfo() {
    cout << "Energy Card - Type: " << energyType << endl;
}
