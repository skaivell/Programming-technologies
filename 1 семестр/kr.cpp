#include <iostream>
using namespace std;

void t1(double *b, int n) {
    for (int i = 0; i < n; i++)
        b[i] = pow(-1, i)  * (2 * i) / (i + 1);
}

int main()
{
    setlocale(LC_ALL, "RUS");

    double b[9];
    int n;
    n = size(b);

    for (int i = 0; i < n; i++) {
        b[i] = 0;
    }
    t1(b, n);
    for (int i = 0; i < n; i++) {
        cout << i << ' ' << b[i] << endl;
    }

    cout << endl;

    int m[6][6];
    int sum = 0;

    for (int str = 0; str < 6; str++) {
        for (int kol = 0; kol < 6; kol++) {
            m[str][kol] = rand() % 10 - 5;
            cout << ' ' << m[str][kol];
            if (str == kol) {
                sum += m[str][kol];
                //cout << "   ";
            }
        }
        cout << endl;
    }

    cout << "Сумма на главной диагонали: " << sum;
}