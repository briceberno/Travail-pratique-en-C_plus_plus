#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Employe{

protected:
    string nom;
    double salaireBase;

public:
    Employe(string n, double sb): nom(n), salaireBase(sb){}

    virtual double calculerSalaire() = 0;
    virtual ~Employe(){}
    virtual void afficher(){
    cout<<"Nom: "<<nom<<", Salaire: "<<calculerSalaire()<<endl;
    }
};

class Ingenieur: public Employe{

private:
    double primeProjet;

public:
    Ingenieur(string n, double sb, double prime): Employe(n, sb), primeProjet(prime){}
    double calculerSalaire() override{
    return salaireBase + primeProjet;
    }
};

class Commercial: public Employe{

private:
    double commission;

public:
    Commercial(string n, double sb, double com): Employe(n, sb), commission(com){}
    double calculerSalaire() override{
    return salaireBase + commission;
    }
};
int main()
{
    vector<Employe*> employes;
    employes.push_back(new Ingenieur("Torreto", 3000, 500));
    employes.push_back(new Commercial("Walker", 2500, 800));

    for (Employe* emp : employes) {
        emp->afficher();
        delete emp;
    }
    return 0;
}
