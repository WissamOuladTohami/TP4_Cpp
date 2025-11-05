#include <iostream>
#include <string>
using namespace std;

// ===================== Classe Livre =====================
class Livre {
private:
    string titre;
    string auteur;
    int annee;
    static int nbLivres;  // compteur statique

public:
    // --- Constructeur ---
    Livre(const string& t, const string& a, int an) 
        : titre(t), auteur(a), annee(an) {
        nbLivres++;
    }

    // --- Méthode pour afficher les infos du livre ---
    void afficher() const {
        cout << "Titre : " << titre 
             << ", Auteur : " << auteur 
             << ", Année : " << annee << endl;
    }

    // --- Méthode statique pour afficher le nombre total de livres ---
    static void afficherTotal() {
        cout << "Nombre total de livres : " << nbLivres << endl;
    }
};

// --- Initialisation du membre statique ---
int Livre::nbLivres = 0;

// ===================== Programme principal =====================
int main() {
    Livre l1("1984", "George Orwell", 1949);
    Livre l2("Le Petit Prince", "Antoine de Saint-Exupéry", 1943);
    Livre l3("L'Étranger", "Albert Camus", 1942);

    cout << "=== Informations des livres ===" << endl;
    l1.afficher();
    l2.afficher();
    l3.afficher();

    cout << endl << "=== Nombre total de livres ===" << endl;
    Livre::afficherTotal(); // Appel statique sans instanciation

    return 0;
}
