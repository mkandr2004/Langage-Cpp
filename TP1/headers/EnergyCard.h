#pragma once

#include "card.h"

class EnergyCard : public Card {
private:
    string energyType;

public:
    EnergyCard(string type);

    string getEnergyType() const;
    void displayInfo() override;
};
