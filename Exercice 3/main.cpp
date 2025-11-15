#include <iostream>
#include <string>

using namespace std;

class Personne{

protected:
    string nom;
    int age;

public:
    Personne(string n, int a): nom(n), age(a){}
    virtual void afficher(){
    cout<<"Nom: "<<nom<<"\nAge: "<<age<<" ans."<<endl;
    }
};

class Etudiant: public Personne{

private:
    string niveauEtude;

public:
    Etudiant(string n, int a, string niveau): Personne(n, a), niveauEtude(niveau){}
    void afficher() override{
    cout<<"\nNom: "<<nom<<"\nAge: "<<age<<" ans"<<"\nNiveau: "<<niveauEtude<<endl;
    }
};
int main()
{
    Personne p("Emmanuel", 60);
    Etudiant e("Pierrot", 20, "Baccalaureat");

    p.afficher();
    e.afficher();

    return 0;
}
