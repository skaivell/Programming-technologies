#include <iostream>
#include <cmath> 
using namespace std;

void t1() {
    double a, b, c;
    cout << "Введите 3 числа"<<endl;
    cin >> a>> b>> c;
    if (a > b && a > c) {
        cout << "Максимальное число номер 1 - " << a << endl;
    }
    else if(b > a) {
        cout << "Максимальное число номер 2 - " << b << endl;
    }
    else {
        cout << "Максимальное число номер 3 - " << c << endl;
    }
}

void t2() {
    double a, b, c;
    cout << "Введите 3 числа" << endl;
    cin >> a >> b >> c;
    if (a > b && a > c) {
        if (b > c) {
            cout << a << b << c;
        }
        else {
            cout << a << c << b;
        }
    }
    else if (b > a) {
        if (c > a) {
            cout << b << c << a;
        }
        else {
            cout << b << a << c;
        }
    }
    else {
        if (a > b) {
            cout << c << a << b;
        }
        else {
            cout << c << b << a;
        }
    }
}

void t3(){
    double A, B, c, d, e;
    cout << "Введите 5 чисел" << endl;
    cin >> A >> B >> c >> d >> e;
    if (c < A && c >= B) {
        cout << c<<endl;
    }
    if (d < A && d >= B) {
        cout << d << endl;
    }
    if (e < A && e >= B) {
        cout << e<<endl;
    }
    
}

void t4() {
    double a, b, c,Rb,Rc;
    cout << "Введите 3 числа" << endl;
    cin >> a >> b >> c;
    Rb = abs(b - a);
    Rc = abs(c - a);
    if (Rb <= Rc) {
        cout << "B " << Rb << endl;
    }
    if (Rb > Rc) {
        cout << "C " << Rc << endl;
    }
}

void t5() {
    double Ax, Ay, Bx, By, Cx, Cy, Dx, Dy;
    cout << "Введите 6 чисел" << endl;
    cin >> Ax >> Ay >> Bx >> By >> Cx >> Cy;
    if (Ax == Bx) {
        Dx = Cx;
    }
    else if (Ax == Cx) {
        Dx = Bx;
    }
    else Dx = Ax;
    if (Ay == By) {
        Dy = Cy;
    }
    else if (Ay == Cy) {
        Dy = By;
    }
    else Dy = Ay;
    cout << "X: " << Dx << " Y: " << Dy << endl;
}

void t6() {
    double x, y;
    cout << "Введите X: ";
    cin >> x;
    if (x<=0) {
        y = 0;
    }
    else if (2 <= x && x < 8) {
        y = x * x;
    }
    else if (x >= 8) {
        y = x;
    }
    else {
        y = -1.2;
    }
    cout << "Y: " << y << endl;
}

void t7() {
    double x, y;
    cout << "Введите X: ";
    cin >> x;
    if (x <= 0) {
        y = -2/x;
    }
    else if (3 <= x && x < 9) {
        y = x * x * x;
    }
    else if (x >= 9) {
        y = -x/3;
    }
    else {
        y = 26.2;
    }
    cout << "Y: " << y << endl;
}

void t8() {
    double x, y;
    cout << "Введите X: ";
    cin >> x;
    if (x <= 0) {
        y = -2 *abs(x);
    }
    else if (3 <= x && x < 9) {
        y = sin(x) - 1.0 / x;
    }
    else if (x >= 9) {
        y = cos(x) + 1.0 / x;
    }
    cout << "Y: " << y << endl;
}

void t9() {
    int x;
    cin >> x;
    if (x % 400 == 0 | (x % 4 == 0) && (x % 100 != 0)) {
        cout << 366;
    }
    else {
        cout << 365;
    }
}

int main()
{ 
    setlocale(LC_ALL, "RUS");
    int Nomer;
    while (true) {
        cout << "Введите номер задания: ";
        cin >> Nomer;
        switch (Nomer)
        {
        case 1:
            t1();
            break;
        case 2:
            t2();
            break;
        case 3:
            t3();
            break;
        case 4:
            t4();
            break;
        case 5:
            t5();
            break;
        case 6:
            t6();
            break;
        case 7:
            t7();
            break;
        case 8:
            t8();
            break;
        case 9:
            t9();
            break;
        }
    }
}

