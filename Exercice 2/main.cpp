#include <iostream>
#include <string>

using namespace std;

class CompteBanciare{

private:
    string numeroCompte;
    string titulaire;
    double solde;

public:
    CompteBanciare(string num, string tit, double sol=0.0): numeroCompte(num), titulaire(tit), solde(sol){}

    void deposer(double montant){
    if(montant>0){
        solde += montant;
        cout<<"Vous avez deposer un montant de "<<montant<<" BIF avec succes."<<endl;
    }
    }

    void retirer(double montant){
    if(montant>0 && montant<=solde){
        solde -= montant;
        cout<<"Vous avez retirer un montant de "<<montant<<" BIF avec succes."<<endl;
    }
    }

    void afficher(){
    cout<<"Compte numero: "<<numeroCompte<<endl;
    cout<<"Titulaire: "<<titulaire<<endl;
    cout<<"Solde: "<<solde<<" BIF"<<endl;
    }
};
int main()
{
    CompteBanciare c1("000124/00-45", "Pierot", 100000);

    c1.afficher();
    c1.deposer(50000);
    c1.retirer(18000);
    c1.afficher();
    return 0;
}
