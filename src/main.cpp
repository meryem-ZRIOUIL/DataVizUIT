#include <iostream>
#include <limits>
#include <string>

#include "dataviz/structures/Array.h"
#include "dataviz/structures/LinkedList.h"
#include "dataviz/structures/Stack.h"
#include "dataviz/structures/Queue.h"
#include "dataviz/structures/BinarySearchTree.h"
#include "dataviz/structures/Graph.h"

using namespace std;

// ==========================================
// INPUT MANAGEMENT
// ==========================================

int lireEntier(const string& message)
{
    int valeur;

    while (true)
    {
        cout << message;

        if (cin >> valeur)
            return valeur;

        cout << "Invalid input! Enter an integer.\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// ==========================================
// ARRAY MENU
// ==========================================

void menuArray()
{
    Array tableau;
    int choix;

    do
    {
        cout << "\n========== ARRAY MENU ==========\n";
        cout << "1. Insert\n";
        cout << "2. Delete\n";
        cout << "3. Search\n";
        cout << "4. Display\n";
        cout << "5. Show size\n";
        cout << "6. Clear\n";
        cout << "0. Back\n";

        choix = lireEntier("Choice: ");

        switch (choix)
        {
            case 1:
            {
                int position = lireEntier("Position: ");
                int valeur = lireEntier("Value: ");

                try
                {
                    tableau.inserer(position, valeur);
                    cout << "Value inserted successfully!\n";
                }
                catch (const exception& e)
                {
                    cout << "Error: " << e.what() << '\n';
                }
                break;
            }

            case 2:
            {
                int position = lireEntier("Position: ");

                if (tableau.supprimer(position))
                    cout << "Value deleted successfully!\n";
                else
                    cout << "Invalid position!\n";

                break;
            }

            case 3:
            {
                int valeur = lireEntier("Value to search: ");
                int position = tableau.rechercher(valeur);

                if (position != -1)
                    cout << "Found at index: " << position << '\n';
                else
                    cout << "Value not found!\n";

                break;
            }

            case 4:
                tableau.afficher();
                break;

            case 5:
                cout << "Size: " << tableau.getTaille() << '\n';
                break;

            case 6:
                tableau.vider();
                cout << "Array cleared!\n";
                break;

            case 0:
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choix != 0);
}

// ==========================================
// LINKED LIST MENU
// ==========================================

void menuLinkedList()
{
    LinkedList liste;
    int choix;

    do
    {
        cout << "\n========== LINKED LIST MENU ==========\n";
        cout << "1. Insert at beginning\n";
        cout << "2. Insert at end\n";
        cout << "3. Insert at position\n";
        cout << "4. Delete\n";
        cout << "5. Search\n";
        cout << "6. Display\n";
        cout << "7. Show size\n";
        cout << "8. Clear\n";
        cout << "0. Back\n";

        choix = lireEntier("Choice: ");

        switch (choix)
        {
            case 1:
            {
                int valeur = lireEntier("Value: ");
                liste.insererDebut(valeur);
                cout << "Inserted at beginning!\n";
                break;
            }

            case 2:
            {
                int valeur = lireEntier("Value: ");
                liste.insererFin(valeur);
                cout << "Inserted at end!\n";
                break;
            }

            case 3:
            {
                int position = lireEntier("Position: ");
                int valeur = lireEntier("Value: ");

                if (position < 0 || position > liste.getTaille())
                    cout << "Invalid position!\n";
                else
                {
                    liste.insererPosition(position, valeur);
                    cout << "Inserted at position successfully!\n";
                }
                break;
            }

            case 4:
            {
                int position = lireEntier("Position: ");

                if (liste.supprimer(position))
                    cout << "Deleted successfully!\n";
                else
                    cout << "Invalid position!\n";
                break;
            }

            case 5:
            {
                int valeur = lireEntier("Value to search: ");
                int position = liste.rechercher(valeur);

                if (position != -1)
                    cout << "Found at position: " << position << '\n';
                else
                    cout << "Value not found!\n";
                break;
            }

            case 6:
                liste.afficher();
                break;

            case 7:
                cout << "Size: " << liste.getTaille() << '\n';
                break;

            case 8:
                liste.vider();
                cout << "List cleared!\n";
                break;

            case 0:
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choix != 0);
}

// ==========================================
// STACK MENU
// ==========================================

void menuStack()
{
    Stack pile;
    int choix;

    do
    {
        cout << "\n========== STACK MENU ==========\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Show size\n";
        cout << "6. Clear\n";
        cout << "0. Back\n";

        choix = lireEntier("Choice: ");

        switch (choix)
        {
            case 1:
            {
                int valeur = lireEntier("Value: ");
                pile.push(valeur);
                cout << "Pushed successfully!\n";
                break;
            }

            case 2:
                if (pile.pop())
                    cout << "Element removed!\n";
                else
                    cout << "Stack is empty!\n";
                break;

            case 3:
                try
                {
                    cout << "Top element: " << pile.peek() << '\n';
                }
                catch (const exception& e)
                {
                    cout << e.what() << '\n';
                }
                break;

            case 4:
                pile.afficher();
                break;

            case 5:
                cout << "Size: " << pile.getTaille() << '\n';
                break;

            case 6:
                pile.vider();
                cout << "Stack cleared!\n";
                break;

            case 0:
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choix != 0);
}

// ==========================================
// QUEUE MENU
// ==========================================

void menuQueue()
{
    Queue file;
    int choix;

    do
    {
        cout << "\n========== QUEUE MENU ==========\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Front\n";
        cout << "4. Display\n";
        cout << "5. Show size\n";
        cout << "6. Clear\n";
        cout << "0. Back\n";

        choix = lireEntier("Choice: ");

        switch (choix)
        {
            case 1:
            {
                int valeur = lireEntier("Value: ");
                file.enqueue(valeur);
                cout << "Enqueued successfully!\n";
                break;
            }

            case 2:
                if (file.dequeue())
                    cout << "Element removed!\n";
                else
                    cout << "Queue is empty!\n";
                break;

            case 3:
                try
                {
                    cout << "Front element: " << file.front() << '\n';
                }
                catch (const exception& e)
                {
                    cout << e.what() << '\n';
                }
                break;

            case 4:
                file.afficher();
                break;

            case 5:
                cout << "Size: " << file.getTaille() << '\n';
                break;

            case 6:
                file.vider();
                cout << "Queue cleared!\n";
                break;

            case 0:
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choix != 0);
}

// ==========================================
// BINARY SEARCH TREE MENU
// ==========================================

void menuBST()
{
    BinarySearchTree arbre;
    int choix;

    do
    {
        cout << "\n========== BINARY SEARCH TREE MENU ==========\n";
        cout << "1. Insert\n";
        cout << "2. Search\n";
        cout << "3. Delete\n";
        cout << "4. Display tree\n";
        cout << "5. Display sorted values (Inorder)\n";
        cout << "6. Show size\n";
        cout << "7. Clear tree\n";
        cout << "0. Back\n";

        choix = lireEntier("Choice: ");

        switch (choix)
        {
            case 1:
            {
                int valeur = lireEntier("Value: ");

                if (arbre.inserer(valeur))
                    cout << "Value inserted successfully!\n";
                else
                    cout << "Value already exists!\n";

                break;
            }

            case 2:
            {
                int valeur = lireEntier("Value to search: ");

                if (arbre.rechercher(valeur))
                    cout << "Value found!\n";
                else
                    cout << "Value not found!\n";

                break;
            }

            case 3:
            {
                int valeur = lireEntier("Value to delete: ");

                if (arbre.supprimer(valeur))
                    cout << "Value deleted successfully!\n";
                else
                    cout << "Value not found!\n";

                break;
            }

            case 4:
                cout << "\nTree structure:\n";
                arbre.afficher();
                break;

            case 5:
                cout << "Inorder traversal: ";
                arbre.afficherInfixe();
                break;

            case 6:
                cout << "Size: " << arbre.getTaille() << '\n';
                break;

            case 7:
                arbre.vider();
                cout << "Tree cleared!\n";
                break;

            case 0:
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choix != 0);
}


// ==========================================
// GRAPH MENU
// ==========================================

void menuGraph()
{
    Graph graphe;
    int choix;

    do
    {
        cout << "\n========== GRAPH MENU ==========\n";
        cout << "1. Add vertex\n";
        cout << "2. Add weighted edge\n";
        cout << "3. Remove vertex\n";
        cout << "4. Remove edge\n";
        cout << "5. Display graph\n";
        cout << "6. BFS\n";
        cout << "7. DFS\n";
        cout << "8. Dijkstra\n";
        cout << "9. Show size\n";
        cout << "10. Clear graph\n";
        cout << "0. Back\n";

        choix = lireEntier("Choice: ");

        switch (choix)
        {
            case 1:
            {
                int sommet = lireEntier("Vertex: ");
                cout << (graphe.ajouterSommet(sommet)
                    ? "Vertex added!\n" : "Vertex already exists!\n");
                break;
            }

            case 2:
            {
                int source = lireEntier("Source: ");
                int destination = lireEntier("Destination: ");
                int poids = lireEntier("Weight: ");

                cout << (graphe.ajouterArete(source, destination, poids)
                    ? "Edge added!\n" : "Cannot add edge!\n");
                break;
            }

            case 3:
            {
                int sommet = lireEntier("Vertex to remove: ");
                cout << (graphe.supprimerSommet(sommet)
                    ? "Vertex removed!\n" : "Vertex not found!\n");
                break;
            }

            case 4:
            {
                int source = lireEntier("Source: ");
                int destination = lireEntier("Destination: ");

                cout << (graphe.supprimerArete(source, destination)
                    ? "Edge removed!\n" : "Edge not found!\n");
                break;
            }

            case 5:
                graphe.afficher();
                break;

            case 6:
            {
                int depart = lireEntier("Starting vertex: ");
                graphe.BFS(depart);
                break;
            }

            case 7:
            {
                int depart = lireEntier("Starting vertex: ");
                graphe.DFS(depart);
                break;
            }

            case 8:
            {
                int depart = lireEntier("Starting vertex: ");
                graphe.Dijkstra(depart);
                break;
            }

            case 9:
                cout << "Number of vertices: "
                     << graphe.getTaille() << '\n';
                break;

            case 10:
                graphe.vider();
                cout << "Graph cleared!\n";
                break;

            case 0:
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choix != 0);
}

// ==========================================
// MAIN MENU
// ==========================================

int main()
{
    int choix;

    do
    {
        cout << "\n";
        cout << "========================================\n";
        cout << "               DATAVIZUIT               \n";
        cout << "       Data Structures Visualizer       \n";
        cout << "========================================\n";
        cout << "1. Array\n";
        cout << "2. Linked List\n";
        cout << "3. Stack\n";
        cout << "4. Queue\n";
        cout << "5. Binary Search Tree\n";
        cout << "6. Graph\n";
        cout << "0. Exit\n";
        cout << "========================================\n";

        choix = lireEntier("Choose a structure: ");

        switch (choix)
        {
            case 1:
                menuArray();
                break;

            case 2:
                menuLinkedList();
                break;

            case 3:
                menuStack();
                break;

            case 4:
                menuQueue();
                break;

            case 5:
                menuBST();
                break;

            case 6:
                menuGraph();
                break;

            case 0:
                cout << "Thank you for using DataVizUIT!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choix != 0);

    return 0;
}
