#pragma once

#include <string>

using namespace std;

class Card {
protected:
    string cardName;

public:
    Card(string name);
    virtual ~Card();

    string getName() const;
    virtual void displayInfo() = 0;
};
