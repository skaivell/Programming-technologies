#include <iostream>
using namespace std;

class building {
protected:
    double height, width, length;
public:
    building(double _height, double _width, double _length) {
        height = _height;
        width = _width;
        length = _length;
    }

    void addbuilding(double _height, double _width, double _length)
    {
        height = _height;
        width = _width;
        length = _length;
    }

    void setheight(double _height) {
        height = _height;
    }

    void setwidth(double _width) {
        width = _width;
    }

    void setlength(double _length) {
        length = _length;
    }

    double getheight() {
        return height;
    }

    double getwidth() {
        return width;
    }

    double getlength() {
        return length;
    }
};

class shop : public building {
protected:
    int CoG;
public:
    shop(double _height, double _width, double _length, int _CoG) :building(_height, _width, _length) {
        CoG = _CoG;
    }

    void addshop(double _height, double _width, double _length, int _CoG)
    {
        height = _height;
        width = _width;
        length = _length;
        CoG = _CoG;
    }

    int getCoG() {
        return CoG;
    }

    void setCoG(int _CoG) {
        CoG= _CoG;
    }
};

int main()
{
    setlocale(LC_ALL, "RUS");
    int N;
    while (true) {
        cout << "1 - Здание" << endl << "2 - Магазин" << endl << "Введите цифру: ";
        cin >> N;
        switch (N) {
        case 1: {
            cout << endl << "Здание: " << endl;
            building* b = new building(3, 4, 5);
            cout << "Высота: " << b->getheight() << endl;
            cout << "Ширина: " << b->getwidth() << endl;
            cout << "Длина: " << b->getlength() << endl << endl;

            b->setheight(4);
            b->setwidth(5);
            b->setlength(6);

            cout << endl << "Измененное здание: " << endl;
            cout << "Высота: " << b->getheight() << endl;
            cout << "Ширина: " << b->getwidth() << endl;
            cout << "Длина: " << b->getlength() << endl << endl;

            b->addbuilding(3, 4, 5);

            cout << endl << "Дважды измененное здание: " << endl;
            cout << "Высота: " << b->getheight() << endl;
            cout << "Ширина: " << b->getwidth() << endl;
            cout << "Длина: " << b->getlength() << endl << endl; }
        case 2: {
            cout << endl << "Магазин: " << endl;
            shop* s = new shop(2, 3, 4, 20);
            cout << "Высота: " << s->getheight() << endl;
            cout << "Ширина: " << s->getwidth() << endl;
            cout << "Длина: " << s->getlength() << endl;
            cout << "Количество товаров: " << s->getCoG() << endl << endl;

            s->setheight(3);
            s->setwidth(4);
            s->setlength(5);
            s->setCoG(30);

            cout << endl << "Измененный магазин: " << endl;
            cout << "Высота: " << s->getheight() << endl;
            cout << "Ширина: " << s->getwidth() << endl;
            cout << "Длина: " << s->getlength() << endl;
            cout << "Количество товаров: " << s->getCoG() << endl << endl;

            s->addshop(2, 3, 4, 20);

            cout << endl << "Дважды измененный магазин: " << endl;
            cout << "Высота: " << s->getheight() << endl;
            cout << "Ширина: " << s->getwidth() << endl;
            cout << "Длина: " << s->getlength() << endl;
            cout << "Количество товаров: " << s->getCoG() << endl << endl;
        }
        }
    }
}