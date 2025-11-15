#include <iostream>
#include <string>

using namespace std;

class Musicien {
protected:
    string nom;
    string instrument;

public:
    Musicien(string n, string i) : nom(n), instrument(i) {}
};

class Chanteur {
protected:
    string nomCh;
    string tessiture;

public:
    Chanteur(string n, string t) : nomCh(n), tessiture(t) {}
};

class Artiste : public Musicien, public Chanteur {
public:
    Artiste(string n, string instr, string t)
        : Musicien(n, instr), Chanteur(n, t) {}

    void afficher() const {
        cout << "Nom : " << nom
             << " | Instrument : " << instrument
             << " | Tessiture : " << tessiture << endl;
    }
};

int main() {
    Artiste a("Marc", "Guitare", "Tenor");
    a.afficher();
    return 0;
}
