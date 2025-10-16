#include <iostream>
using namespace std;

void t1() {
    cout << "Задание 1\n";
    cout << "Введите A и B (A>B): ";
    int A, B,k;
    k = 0;
    cin >> A >> B;
    while (A >= B) {
        A -= B;
        k += 1;
    }
    cout << "Кол-во отрезков: " << k << "\nДлина незанятой части: " << A;
}

void t2() {
    cout << "Задание 2\n";
    cout << "Введите N и K: ";
    int N, K, cel;
    cel = 0;
    cin >> N >> K;
    while (N > K) {
        N -= K;
        cel += 1;
    }
    cout << "Целая часть: " << cel << "\nОстаток: " << N;
}

void t3() {
    cout << "Задание 3\n";
    cout << "Введите N: ";
    int N, K,step;
    step = 3;
    cin >> N;
    K = 1;
    while (N > step) {
        step *= 3;
        K+=1;
    }
    K -= 1;
    cout << "K = "<< K;
}

void t4() {
    cout << "Задание 4\n";
    int K=0;
    double A, sum = 0;
    cout << "Введите A (A>1): ";
    cin >> A;
    while (sum <= A) {
        K++;
        sum += 1.0 / K;
    }
    cout << "K = " << K;
    cout << "\nСумма = " << sum;
}

void t5() {
    cout << "Задание 5\n";
    int K = 0;
    double P, S = 1000;
    cout << "Введите P (0<P<25): ";
    cin >> P;
    while (S < 1100) {
        S *= 1 + P / (12 * 100);
        K += 1;
    }
    cout << "Месяцев: " << K;
    cout << "\nСумма = " << S;
}

void t6() {
    cout << "Задание 6\n";
    int A, B, div;
    cout << "Введите A и B: ";
    cin >> A >> B;
    while (B != 0) {
        div = B;
        B = A % B;
        A = div;
    }
    cout << "НОД: " << div;
}

void t7() {
    cout << "Задание 7\n";
    int N,F1,F2,F3;
    cout << "Введите N (N>1): ";
    F1 = 1;
    F2 = 1;
    F3 = 1;
    cin >> N;
    while (F3 <= N) {
        F1 = F2;
        F2 = F3;
        F3 = F1 + F2;
    }
    cout << "F(K - 1) = "<< F1<< " F(K + 1) = " << F3;
}

void t8() {
    cout << "Задание 8\n";
    int K = 2;
    double A2, A1 = 2, E;
    cout << "Введите E (E>0): ";
    cin >> E;
    A2 = 2 + 1 / A1;
    while (abs(A2 - A1) >= E) {
        A1 = A2;
        A2 = 2 + 1 / A1;
        K += 1;
    }
    cout << "K = " << K;
    cout << "\nA(K-1) = " << A1;
    cout << "\nA(K) = " << A2;
}

int main()
{
    setlocale(LC_ALL, "RUS");
    int N;
    while (true) {
        cout << "\nВведите номер задания: ";
        cin >> N;
        switch (N)
        {
        case 0:
            t1();
            t2();
            t3();
            t4();
            t5();
            t6();
            t7();
            t8();
            break;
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
        default:
            cout << "Ошибка\n";
            break;
        }
    }
}