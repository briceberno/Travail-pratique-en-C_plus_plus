#include <iostream>
using namespace std;

class Vecteur2D {

public:
    double x, y;

    Vecteur2D(double a = 0, double b = 0) : x(a), y(b) {}

    Vecteur2D operator+(const Vecteur2D& v) const {
        return Vecteur2D(x + v.x, y + v.y);
    }

    Vecteur2D operator-(const Vecteur2D& v) const {
        return Vecteur2D(x - v.x, y - v.y);
    }

    friend ostream& operator<<(ostream& os, const Vecteur2D& v) {
        os << "(" << v.x << ", " << v.y << ")";
        return os;
    }
};

int main() {
    Vecteur2D a(3, 4), b(1, 2);

    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;

    return 0;
}
