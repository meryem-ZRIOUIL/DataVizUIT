#include <iostream>
#include "dataviz/structures/Array.h"

int main()
{
    std::cout << "====================================\n";
    std::cout << "          DATAVIZUIT\n";
    std::cout << "     Data Structures Visualizer\n";
    std::cout << "====================================\n\n";

    Array tableau;

    // 1. Insertion
    std::cout << "1. Insertion des elements :\n";

    tableau.inserer(0, 10);
    tableau.inserer(1, 20);
    tableau.inserer(2, 30);
    tableau.inserer(3, 40);

    tableau.afficher();

    // 2. Taille
    std::cout << "\n2. Taille : " << tableau.getTaille() << "\n";

    // 3. Recherche
    std::cout << "\n3. Recherche de 30 :\n";

    int position = tableau.rechercher(30);

    if (position != -1)
        std::cout << "Element trouve a la position " << position << "\n";
    else
        std::cout << "Element introuvable\n";

    // 4. Suppression
    std::cout << "\n4. Suppression de l'element a la position 1 :\n";

    tableau.supprimer(1);
    tableau.afficher();

    // 5. Echange
    std::cout << "\n5. Echange des elements aux positions 0 et 1 :\n";

    tableau.echanger(0, 1);
    tableau.afficher();

    // 6. Vider
    std::cout << "\n6. Vider le tableau :\n";

    tableau.vider();
    tableau.afficher();

    std::cout << "Taille finale : " << tableau.getTaille() << "\n";
    std::cout << "Tableau vide ? "
              << (tableau.estVide() ? "Oui" : "Non") << "\n";

    std::cout << "\n====================================\n";
    std::cout << "       Fin du programme\n";
    std::cout << "====================================\n";

    return 0;
}