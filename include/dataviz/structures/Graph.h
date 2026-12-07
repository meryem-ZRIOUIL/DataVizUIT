#pragma once

#include "dataviz/structures/StructureDonnees.h"

#include <unordered_map>
#include <vector>
#include <string>

class Graph : public StructureDonnees
{
private:
    std::unordered_map<int, std::vector<std::pair<int, int>>> adjacence;

public:
    bool ajouterSommet(int sommet);
    bool ajouterArete(int source, int destination, int poids);

    bool supprimerSommet(int sommet);
    bool supprimerArete(int source, int destination);

    bool contientSommet(int sommet) const;

    void afficher() const;

    void BFS(int depart) const;
    void DFS(int depart) const;
    void Dijkstra(int depart) const;

    void vider() override;
};
