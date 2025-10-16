#include <iostream>
#include "f.h"
using namespace std;

int F(int A, int B, int C) {
    int arr[3] = { A,B,C }, max = arr[0];
    for (int i = 1; i < 3; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

bool check(int F1, int F2) {
    return F1 != F2;
}

int main()
{
    setlocale(LC_ALL, "RUS");
    int CoM11 = 0, CoM12 = 0, CoM13 = 0, CoM14 = 0, CoM15 = 0;
    for (int a = -100; a <= 100; a++) {
        for (int b = -100; b <= 100; b++) {
            for (int c = -100; c <= 100; c++) {
               CoM11 += check(F(a, b, c), f11(a, b, c));
               CoM12 += check(F(a, b, c), f12(a, b, c));
               CoM13 += check(F(a, b, c), f13(a, b, c));
               CoM14 += check(F(a, b, c), f14(a, b, c));
               CoM15 += check(F(a, b, c), f15(a, b, c));
            }
        }
    }
    cout << "Количество ошибок N11: " << CoM11 << endl;
    cout << "Количество ошибок N12: " << CoM12 << endl;
    cout << "Количество ошибок N13: " << CoM13 << endl;
    cout << "Количество ошибок N14: " << CoM14 << endl;
    cout << "Количество ошибок N15: " << CoM15 << endl;
}