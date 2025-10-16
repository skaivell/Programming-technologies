#include <iostream>

using namespace std;

class figure {
protected:
    double x, y;
public:
    virtual double square() = 0;

};

class Circle : public figure {
public:
    Circle() { x = 0; }

    Circle(double r) {
        x = r;
    }

    double getR() {
        return x;
    }

    void change(double r) {
        x = r;
    }

    double square() {
        return (3.14 * x * x);
    }

    friend Circle operator+(Circle& A, Circle& B);
};

Circle operator+(Circle& A, Circle& B)
{
    return Circle(sqrt((A.square() + B.square()) / 3.14));
}

class Square : public figure {
public:
    Square() { x = 0; }

    Square(double a) { x = a; }

    void change(double a) {
        x = a;
    }

    double getA() {
        return x;
    }

    double square() {
        return (x * x);
    }

    friend Square operator+(Square& A, Square& B);
};

Square operator+(Square& A, Square& B)
{
    return Square(sqrt(A.square() + B.square()));
}

class Rect : public figure {
public:
    Rect() {
        x = 0;
        y = 0;
    }

    Rect(double a, double b) {
        x = a;
        y = b;
    }

    void change(double a, double b) {
        x = a;
        y = b;
    }

    double getA() {
        return x;
    }

    double getB() {
        return y;
    }

    double square() {
        return (x * y);
    }

    friend Rect operator+(Rect& A, Rect& B);
};

Rect operator+(Rect& A, Rect& B)              
{
    return Rect((A.square() + B.square()) / 2, 2);
}

int main()
{
    Rect a(2, 1), b(3, 4), c;
    c = a + b;
    cout << "Rect:\nS = " << c.square() << "\nA = " << c.getA() << "\tB = " << c.getB() << endl;

    Circle a1(2), b1(3), c1;
    c1 = a1 + b1;
    cout << "\nCircle:\nS = " << c1.square() << "\nR = " << c1.getR() << endl;

    Square a2(2), b2(5), c2;
    c2 = a2 + b2;
    cout << "\nSquare:\nS = " << c2.square() << "\nA = " << c2.getA() << endl;

    cout << endl << "R = " << a1.getR() << endl;
    a1.change(10);
    cout << "R = " << a1.getR();
}

