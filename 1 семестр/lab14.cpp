#include <iostream>
using namespace std;

double Nsin(double x, double toch) {
    double rez = 0, iter = toch + 1, xx = x;
    long long int fact = 1, i = 1;
    while (abs(iter)>toch){
        iter = xx / fact;
        rez += iter;
        xx *= x * x;
        i += 2;
        fact *= i * (i - 1) * -1;
    }
    return rez;
}

double Ncos(double x, double toch) {
    double rez = 0, iter = toch + 1, xx = 1;
    long long int fact = 1, i = 0;
    while (abs(iter) > toch) {
        iter = xx / fact;
        rez += iter;
        xx *= x * x;
        i += 2;
        fact *= i * (i - 1) * -1;
    }
    return rez;
}

double Nexp(double x, double toch) {
    double rez = 1, iter = toch + 1, xx = x;
    long long int fact = 1, i = 1;
    while (abs(iter) > toch) {
        iter = xx / fact;
        rez += iter;
        xx *= x;
        i++;
        fact *= i;
    }
    return rez;
}

double Nlog1p(double x, double toch) {
    double rez = 0, iter = toch + 1, xx = x; // -1< x < 1
    long long int i = 1,sign=1;
    while (abs(iter) > toch) {
        iter = xx / i * sign;
        rez += iter;
        xx *= x;
        i++;
        sign *= -1;
    }
    return rez;
}

int main()
{
    setlocale(LC_ALL, "RUS");
    int Nomer;
    double x, toch;
    while (true) {
        cout << "Номера функций:\n0 - все функции по порядку\n1 - Синус\n2 - Косинус\n3 - Экспонента в степени X\n4 - Натуральный логарифм 1 + X\n\nВведите номер функции: ";
        cin >> Nomer;
        cout << "Введите X (аргумент): ";
        cin >> x;
        cout << "Введите точность вычисления ряда: ";
        cin >> toch;
        switch (Nomer) {
        case 0:
            cout << endl << "1 - Синус" << endl << "Вычисленное значение: " << Nsin(x, toch) << endl << "Результат библиотечной функции: " << sin(x) << endl << endl;
            cout << endl << "2 - Косинус" << endl << "Вычисленное значение: " << Ncos(x, toch) << endl << "Результат библиотечной функции: " << cos(x) << endl << endl;
            cout << endl << "3 - Экспонента в степени X" << endl << "Вычисленное значение: " << Nexp(x, toch) << endl << "Результат библиотечной функции: " << exp(x) << endl << endl;
            cout << endl << "4 - Натуральный логарифм 1 + X" << endl << "Вычисленное значение: " << Nlog1p(x, toch) << endl << "Результат библиотечной функции: " << log1p(x) << endl << endl;
            break;
        case 1:
            cout << endl << "1 - Синус" << endl << "Вычисленное значение: " << Nsin(x, toch) << endl << "Результат библиотечной функции: " << sin(x) << endl << endl;
            break;
        case 2:
            cout << endl << "2 - Косинус" << endl << "Вычисленное значение: " << Ncos(x, toch) << endl << "Результат библиотечной функции: " << cos(x) << endl << endl;
            break;
        case 3:
            cout << endl << "3 - Экспонента в степени X" << endl << "Вычисленное значение: " << Nexp(x, toch) << endl << "Результат библиотечной функции: " << exp(x) << endl << endl;
            break;
        case 4:
            cout << endl << "4 - Натуральный логарифм 1 + X" << endl << "Вычисленное значение: " << Nlog1p(x, toch) << endl << "Результат библиотечной функции: " << log1p(x) << endl << endl;
            break;
        default:
            cout << "Ошибка\n";
            break;
        }
    }
}
