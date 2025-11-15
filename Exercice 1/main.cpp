#include <iostream>

using namespace std;

class Rectangle{

private:
    double largeur;
    double hauteur;

public:
    Rectangle(double l, double h): largeur(l), hauteur(h){}
    double surface(){
    return largeur*hauteur;
    }
};
int main()
{
    Rectangle r1(8.1, 5.6);
    Rectangle r2(7.5, 3.5);

    cout<<"La surface du rectangle r1 vaut: "<<r1.surface()<<endl;
    cout<<"La surface du rectangle r2 vaut: "<<r2.surface()<<endl;

    return 0;
}
