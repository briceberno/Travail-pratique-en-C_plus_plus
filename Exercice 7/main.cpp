#include <iostream>
using namespace std;

class Voiture {
private:
    string marque;
    string modele;
    static int compteur;

public:
    Voiture(string ma, string mo) : marque(ma), modele(mo) {
        compteur++;
    }

    static void afficherCompteur() {
        cout << "Nombre de voitures : " << compteur << endl;
    }
};

int Voiture::compteur = 0;

int main() {

    Voiture::afficherCompteur();
    Voiture v1("Toyota", "Vanguard");
    Voiture v2("Renault", "Clio");

    Voiture::afficherCompteur();
    return 0;
}
