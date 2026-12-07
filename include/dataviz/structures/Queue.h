#pragma once

#include "dataviz/structures/StructureDonnees.h"
#include <deque>

class Queue : public StructureDonnees
{
private:
    std::deque<int> elements;

public:
    void enqueue(int valeur);
    bool dequeue();
    int front() const;
    void afficher() const;
    void vider() override;
};
