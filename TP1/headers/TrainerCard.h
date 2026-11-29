#pragma once

#include "card.h"

class TrainerCard : public Card {
private:
    string trainerEffect;

public:
    TrainerCard(string name, string effect);

    string getTrainerEffect() const;
    void displayInfo() override;
};
