#pragma once

#include "dataviz/structures/StructureDonnees.h"
#include <vector>

class Stack : public StructureDonnees
{
private:
    std::vector<int> elements;

public:
    void push(int valeur);
    bool pop();
    int peek() const;
    void afficher() const;
    void vider() override;
};
