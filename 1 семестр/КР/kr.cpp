

#include <iostream>
using namespace std;


int main()
{
    setlocale(LC_ALL, "RUS");
    double a, b, c, x, d, x2;
    cout << "Введите A: ";
    cin >> a;
    cout << "Введите B: ";
    cin >> b;
    cout << "Введите C: ";
    cin >> c;
    if (a == 0 && b == 0 && c == 0) {
        cout << "x - любое значение";
    }
    else if (a == 0 && b == 0) {
        cout << "Нет решений";
    }
    else if (a == 0) {
        x = -c / b;
        cout << "x = " << x;
    }
    else if (b == 0) {
        d = -c / a;
        if (d >= 0) {
            x = sqrt(d);
            cout << "x = +-" << x;
        }
        else {
            x = sqrt(abs(d));
            cout << "x =  +-" << x << "i";
        }
    }
    else if (c == 0) {
        x = -b / a;
        cout << "x1 = 0 и x2 = " << x;
    }
    else {
        d = b*b - 4 * a * c;
        if (d >= 0) {
            x = (-b + sqrt(d)) / 2 / a;
            x2 = (-b - sqrt(d)) / 2 / a;
            cout << "x1 = " << x << endl << "x2 = " << x2;
        }
        else {
            x = sqrt(abs(d)) / 2 / a;
            b = -b / 2 / a;
            cout << "x12 = " << b << " +- " << x << "i";
        }
    }
}

