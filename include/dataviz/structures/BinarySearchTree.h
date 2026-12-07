#pragma once

#include "dataviz/structures/StructureDonnees.h"
#include "dataviz/structures/NoeudArbre.h"

class BinarySearchTree : public StructureDonnees
{
private:
    NoeudArbre* racine;

    NoeudArbre* insererRecursif(NoeudArbre* noeud, int valeur);
    NoeudArbre* supprimerRecursif(NoeudArbre* noeud, int valeur);
    NoeudArbre* trouverMinimum(NoeudArbre* noeud) const;
    bool rechercherRecursif(NoeudArbre* noeud, int valeur) const;

    void afficherInfixeRecursif(NoeudArbre* noeud) const;
    void afficherRecursif(NoeudArbre* noeud, int niveau) const;
    void viderRecursif(NoeudArbre* noeud);

public:
    BinarySearchTree();
    ~BinarySearchTree() override;

    BinarySearchTree(const BinarySearchTree&) = delete;
    BinarySearchTree& operator=(const BinarySearchTree&) = delete;

    bool inserer(int valeur);
    bool supprimer(int valeur);
    bool rechercher(int valeur) const;

    void afficherInfixe() const;
    void afficher() const;

    void vider() override;
};
