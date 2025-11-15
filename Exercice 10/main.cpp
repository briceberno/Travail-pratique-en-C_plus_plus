#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Boite {
private:
    T contenu;

public:
    Boite(T valeur) : contenu(valeur) {}

    void afficher() const {
        cout << "Contenu : " << contenu << endl;
    }
};

int main() {
    Boite<int> b1(42);
    Boite<string> b2("Hello");
    Boite<double> b3(3.14);

    b1.afficher();
    b2.afficher();
    b3.afficher();

    return 0;
}
