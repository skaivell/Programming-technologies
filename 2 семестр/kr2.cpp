#include <iostream>
using namespace std;

class Ellipse {
protected:
    double a = 0;
    double b = 0;

public:
    Ellipse(double _a, double _b) {
        a = _a;
        b = _b;
    }

    double getSquare() {
        return 3.14 * a * b;
    }

    void setA(double _a) {
        a = _a;
    }

    void setB(double _b) {
        b = _b;
    }

    double getA() {
        return a;
    }

    double getB() {
        return b;
    }
};

class Circle : public Ellipse {
public:
    Circle(double r) : Ellipse(r, r) {}

    double getRadius() {
        return a;
    }

    void setRadius(double r) {
        a = b = r;
    }

    friend Circle operator+(Circle A, Circle B) {
        return Circle(sqrt((A.getSquare() + B.getSquare()) / 3.14));
    }
};

int main()
{
    setlocale(LC_ALL, "RUS");
    double R1,R2,R3;

    cout << "Введите радиус 1: ";
    cin >> R1;
    Circle* c1= new Circle(R1);
    cout << "Окружность 1: " << endl;
    cout << "Радиус: " << c1->getRadius() << endl;
    cout << "Площадь: " << c1->getSquare() << endl << endl;

    cout << "Введите радиус 2: ";
    cin >> R2;
    Circle* c2 = new Circle(R2);
    cout << "Окружность 2: "<< endl;
    cout << "Радиус: " << c2->getRadius() << endl;
    cout << "Площадь: " << c2->getSquare() << endl << endl;

    Circle* c3 = new Circle(0);
    *c3 = *c1 + *c2;
    cout << "Окружность 3: " << endl;
    cout << "Радиус: " << c3->getRadius() << endl;
    cout << "Площадь: " << c3->getSquare() << endl << endl;
}


