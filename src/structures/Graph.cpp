#include "dataviz/structures/Graph.h"

#include <iostream>
#include <queue>
#include <stack>
#include <algorithm>
#include <limits>
#include <functional>
#include <unordered_set>

bool Graph::ajouterSommet(int sommet)
{
    if (contientSommet(sommet))
        return false;

    adjacence[sommet] = {};
    taille++;

    return true;
}

bool Graph::contientSommet(int sommet) const
{
    return adjacence.find(sommet) != adjacence.end();
}

bool Graph::ajouterArete(int source, int destination, int poids)
{
    if (poids < 0 || source == destination)
        return false;

    if (!contientSommet(source) || !contientSommet(destination))
        return false;

    for (const auto& voisin : adjacence[source])
    {
        if (voisin.first == destination)
            return false;
    }

    adjacence[source].push_back({destination, poids});
    adjacence[destination].push_back({source, poids});

    return true;
}

bool Graph::supprimerArete(int source, int destination)
{
    if (!contientSommet(source) || !contientSommet(destination))
        return false;

    auto& voisinsSource = adjacence[source];
    auto& voisinsDestination = adjacence[destination];

    auto ancienneTaille = voisinsSource.size();

    voisinsSource.erase(
        std::remove_if(voisinsSource.begin(), voisinsSource.end(),
            [destination](const auto& voisin)
            {
                return voisin.first == destination;
            }),
        voisinsSource.end()
    );

    if (voisinsSource.size() == ancienneTaille)
        return false;

    voisinsDestination.erase(
        std::remove_if(voisinsDestination.begin(), voisinsDestination.end(),
            [source](const auto& voisin)
            {
                return voisin.first == source;
            }),
        voisinsDestination.end()
    );

    return true;
}

bool Graph::supprimerSommet(int sommet)
{
    if (!contientSommet(sommet))
        return false;

    for (const auto& voisin : adjacence[sommet])
    {
        auto& voisins = adjacence[voisin.first];

        voisins.erase(
            std::remove_if(voisins.begin(), voisins.end(),
                [sommet](const auto& element)
                {
                    return element.first == sommet;
                }),
            voisins.end()
        );
    }

    adjacence.erase(sommet);
    taille--;

    return true;
}

void Graph::afficher() const
{
    if (estVide())
    {
        std::cout << "Graph is empty.\n";
        return;
    }

    std::cout << "\nGraph adjacency list:\n";

    std::vector<int> sommets;

    for (const auto& element : adjacence)
        sommets.push_back(element.first);

    std::sort(sommets.begin(), sommets.end());

    for (int sommet : sommets)
    {
        std::cout << sommet << " -> ";

        auto voisins = adjacence.at(sommet);

        std::sort(voisins.begin(), voisins.end());

        for (const auto& voisin : voisins)
            std::cout << "(" << voisin.first
                      << ", poids: " << voisin.second << ") ";

        std::cout << '\n';
    }
}

void Graph::BFS(int depart) const
{
    if (!contientSommet(depart))
    {
        std::cout << "Starting vertex not found.\n";
        return;
    }

    std::queue<int> file;
    std::unordered_set<int> visites;

    file.push(depart);
    visites.insert(depart);

    std::cout << "BFS: ";

    while (!file.empty())
    {
        int courant = file.front();
        file.pop();

        std::cout << courant << " ";

        auto voisins = adjacence.at(courant);
        std::sort(voisins.begin(), voisins.end());

        for (const auto& voisin : voisins)
        {
            if (visites.insert(voisin.first).second)
                file.push(voisin.first);
        }
    }

    std::cout << '\n';
}

void Graph::DFS(int depart) const
{
    if (!contientSommet(depart))
    {
        std::cout << "Starting vertex not found.\n";
        return;
    }

    std::stack<int> pile;
    std::unordered_set<int> visites;

    pile.push(depart);

    std::cout << "DFS: ";

    while (!pile.empty())
    {
        int courant = pile.top();
        pile.pop();

        if (!visites.insert(courant).second)
            continue;

        std::cout << courant << " ";

        auto voisins = adjacence.at(courant);
        std::sort(voisins.rbegin(), voisins.rend());

        for (const auto& voisin : voisins)
        {
            if (visites.find(voisin.first) == visites.end())
                pile.push(voisin.first);
        }
    }

    std::cout << '\n';
}

void Graph::Dijkstra(int depart) const
{
    if (!contientSommet(depart))
    {
        std::cout << "Starting vertex not found.\n";
        return;
    }

    const int INFINI = std::numeric_limits<int>::max();

    std::unordered_map<int, int> distances;

    for (const auto& element : adjacence)
        distances[element.first] = INFINI;

    distances[depart] = 0;

    using Element = std::pair<int, int>;

    std::priority_queue<
        Element,
        std::vector<Element>,
        std::greater<Element>
    > file;

    file.push({0, depart});

    while (!file.empty())
    {
        int distance = file.top().first;
        int courant = file.top().second;
        file.pop();

        if (distance != distances[courant])
            continue;

        for (const auto& voisin : adjacence.at(courant))
        {
            int destination = voisin.first;
            int poids = voisin.second;

            if (distance <= INFINI - poids &&
                distance + poids < distances[destination])
            {
                distances[destination] = distance + poids;
                file.push({distances[destination], destination});
            }
        }
    }

    std::vector<int> sommets;

    for (const auto& element : adjacence)
        sommets.push_back(element.first);

    std::sort(sommets.begin(), sommets.end());

    std::cout << "Shortest distances from " << depart << ":\n";

    for (int sommet : sommets)
    {
        std::cout << depart << " -> " << sommet << " : ";

        if (distances[sommet] == INFINI)
            std::cout << "Unreachable\n";
        else
            std::cout << distances[sommet] << '\n';
    }
}

void Graph::vider()
{
    adjacence.clear();
    taille = 0;
}
