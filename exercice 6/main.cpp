#include <iostream>
using namespace std;

class Livre {
private:
    string titre;
    string auteur;
    double prix;

public:
    Livre() : titre("Inconnu"), auteur("Inconnu"), prix(0) {}

    Livre(string t, string a, double p) : titre(t), auteur(a), prix(p) {}

    Livre(const Livre& autre)
        : titre(autre.titre), auteur(autre.auteur), prix(autre.prix) {}

    ~Livre() {}

    void afficher() const {
        cout << "Titre : " << titre
             << " | Auteur : " << auteur
             << " | Prix : " << prix << "€" << endl;
    }
};

int main() {
    Livre l1;
    Livre l2("Armageddon", "George Orwell", 12.5);
    Livre l3(l2);

    l1.afficher();
    l2.afficher();
    l3.afficher();

    return 0;
}
