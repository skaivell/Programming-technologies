#include <iostream>
using namespace std;

class Figure {
public:
    virtual double getSquare() = 0;
};

class Ellipse : public Figure {
protected:
    double a = 0;
    double b = 0;

public:
    Ellipse(double _a, double _b) {
        a = _a;
        b = _b;
    }

    double getSquare() {
        return 3.1415 * a * b;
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

class Rectangle : public Figure {
protected:
    double w;
    double h;

public:
    Rectangle(double _w, double _h) {
        w = _w;
        h = _h;
    }

    double getSquare() {
        return w * h;
    }

    void setWidth(double _w) {
        w = _w;
    }

    void setHeight(double _h) {
        h = _h;
    }

    double getWidth() {
        return w;
    }

    double getHeight() {
        return h;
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
};

class Square : public Rectangle {
public:
    Square(double size) : Rectangle(size, size) {}

    double getSize() {
        return w;
    }

    void setSize(double size) {
        w = h = size;
    }
};

int main()
{
    setlocale(LC_ALL, "RUS");
    setlocale(LC_NUMERIC, "ENG");
    int N;
    cout << "1 - Эллипс" << endl << "2 - Круг" << endl << "3 - Прямоугольник" << endl << "4 - Квадрат";
    while (true) {
        cout <<endl<< "Введите цифру: ";
        cin >> N;
        switch (N) {
        case 1: {
            cout<<endl << "Эллипс: " << endl;
            Ellipse* e = new Ellipse(3, 7);
            cout << "A: " << e->getA() << endl;
            cout << "B: " << e->getB() << endl;
            cout << "Площадь: " << e->getSquare() << endl << endl; 

            e->setA(2);
            e->setB(6);

            cout << endl << "Модифицированный эллипс: " << endl;
            cout << "A: " << e->getA() << endl;
            cout << "B: " << e->getB() << endl;
            cout << "Площадь: " << e->getSquare() << endl << endl;
        }
              break;
        case 2: {
            cout << endl << "Круг: " << endl;
            Circle* c = new Circle(17);
            cout << "Радиус: " << c->getRadius() << endl;
            cout << "Площадь: " << c->getSquare() << endl << endl; 

            c->setRadius(6);

            cout << endl << "Модифицированный круг: " << endl;
            cout << "Радиус: " << c->getRadius() << endl;
            cout << "Площадь: " << c->getSquare() << endl << endl;
        }
              break;
        case 3: {
            cout << endl << "Прямоугольник: " << endl;
            Rectangle* re = new Rectangle(8, 9);
            cout << "Ширина: " << re->getWidth() << endl;
            cout << "Высота: " << re->getHeight() << endl;
            cout << "Площадь: " << re->getSquare() << endl << endl;

            re->setWidth(5);
            re->setHeight(6);

            cout << endl << "Модифицированнный прямоугольник: " << endl;
            cout << "Ширина: " << re->getWidth() << endl;
            cout << "Высота: " << re->getHeight() << endl;
            cout << "Площадь: " << re->getSquare() << endl << endl;
        }
              break;
        case 4: {
            cout << endl << "Квадрат: " << endl;
            Square* sq = new Square(34);
            cout << "Сторона: " << sq->getSize() << endl;
            cout << "Площадь: " << sq->getSquare() << endl << endl;

            sq->setSize(7);

            cout << endl << "Модифицированный квадрат: " << endl;
            cout << "Сторона: " << sq->getSize() << endl;
            cout << "Площадь: " << sq->getSquare() << endl << endl;
        }
              break;
        }
    }
}