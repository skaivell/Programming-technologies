#include <iostream>
#include <cmath> 
using namespace std;

void z() {
    float A, B, C, D, X1, X2, i;
    cout << "Автономный решатор уравнений вида ax^2 + bx + c = 0  Симаков Д.В. 2.9";
    cout << "\nВведите коэф-т A: ";
    cin >> A;
    cout << "Введите коэф-т B: ";
    cin >> B;
    cout << "Введите коэф-т C: ";
    cin >> C;

    if (A == 0 && B == 0 && C == 0) {             // Все коэф-ты равны 0
        cout << "X - любое значение";
    }
    else if (A == 0 && B == 0) {                 // A = 0, B = 0
        cout << "Нет решений";
    }
    else if (A == 0) {                           // A = 0
        X1 = -C / B;
        cout << "X1 = " << X1;
    }
    else if (B == 0) {                                   // B = 0
        i = -C / A;
        if (i >= 0) {
            X1 = sqrt(i);
            cout << "X1,X2 = +-" << X1;
        }
        else {
            X1 = sqrt(abs(i));
            cout << "X1,X2 = +-" << X1 << " i";             //Мнимые корни
        }
    }
    else if (C == 0) {                                     // C = 0
        X1 = -B / A;
        cout << "x1 = 0 и x2 = " << X1;
    }
    else {
        D = B * B - 4 * A * C;                              // Полное квадратное уравнение
        cout << "D = " << D;
        if (D > 0) {                                         // D > 0
            X1 = (-B + sqrt(D)) / (2 * A);
            X2 = (-B - sqrt(D)) / (2 * A);
            cout << "\nX1 = " << X1;
            cout << "\nX2 = " << X2;
        }
        else if (D == 0) {                                   // D = 0
            X1 = -B / (2 * A);
            cout << "\nX = " << X1;
        }
        else {                                              // D < 0
            i = sqrt(abs(D)) / (2 * A);
            X1 = -B / (2 * A);
            cout << "\nX = " << X1 << " +-" << i << " i";   //Мнимые корни
        }
    }
}

int main()
{
    setlocale(LC_ALL, "RUS");
    z();
}