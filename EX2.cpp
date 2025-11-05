#include <iostream>
#include <string>
using namespace std;

// ===================== Classe Universite =====================
class Universite {
private:
    string nom;

public:
    Universite(const string& n) : nom(n) {}

    void afficherNom() const {
        cout << "Université : " << nom << endl;
    }

    string getNom() const { return nom; }
};

// ===================== Classe Etudiant =====================
class Etudiant {
private:
    string nom;
    int age;
    Universite* universite;       // Association vers Université
    static int nbEtudiants;       // compteur statique

public:
    // --- Constructeur ---
    Etudiant(const string& n, int a, Universite* u)
        : nom(n), age(a), universite(u) {
        nbEtudiants++;
    }

    // --- Méthode pour afficher les infos de l'étudiant ---
    void afficher() const {
        cout << "Étudiant : " << nom 
             << ", Age : " << age;
        if (universite != nullptr)
            cout << ", " << universite->getNom();
        cout << endl;
    }

    // --- Méthode statique pour afficher le total ---
    static void afficherTotal() {
        cout << "Nombre total d'étudiants : " << nbEtudiants << endl;
    }
};

// --- Initialisation du membre statique ---
int Etudiant::nbEtudiants = 0;

// ===================== Programme principal =====================
int main() {
    Universite u("Université de Casablanca");

    Etudiant e1("Amine", 20, &u);
    Etudiant e2("Sara", 21, &u);
    Etudiant e3("Yassine", 22, &u);

    cout << "=== Informations des étudiants ===" << endl;
    e1.afficher();
    e2.afficher();
    e3.afficher();

    cout << endl << "=== Nombre total d'étudiants ===" << endl;
    Etudiant::afficherTotal();

    return 0;
}
