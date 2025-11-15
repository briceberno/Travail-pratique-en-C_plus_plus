#include <iostream>
#include <cmath>
using namespace std;

class Forme {
public:
    virtual double aire() const = 0;
    virtual ~Forme() {}
};

class Cercle : public Forme {
private:
    double r;

public:
    Cercle(double rayon) : r(rayon) {}

    double aire() const override {
        return M_PI * r * r;
    }
};

class RectangleF : public Forme {
private:
    double l, h;

public:
    RectangleF(double a, double b) : l(a), h(b) {}

    double aire() const override {
        return l * h;
    }
};

int main() {
    Forme* f1 = new Cercle(3.0);
    Forme* f2 = new RectangleF(6.5, 3.25);

    cout << "Aire cercle = " << f1->aire() << endl;
    cout << "Aire rectangle = " << f2->aire() << endl;

    delete f1;
    delete f2;
    return 0;
}
