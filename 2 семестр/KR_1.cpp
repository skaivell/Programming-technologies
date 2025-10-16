#include <iostream>
using namespace std;

template<typename Type, typename Type1>
Type* F(Type1 n) {
    Type* mas = new Type[n];
    for (int i = 0; i < n; i++) {
        mas[i] = 0;
        cout << "i= " << i << ' ' << mas[i] << endl;
    }
    return mas;
}
template<typename Type, typename Type1, typename Type2>
Type F2(Type1* mas, Type2 n) {
    int sig = 1;
    mas[0] = 1;
    for (int i = 1; i < n; i++) {
        sig *= -1;
        mas[i] = sig * ((i + 2.0) / (3 * i - 2.0));
    }
    for (int i = 0; i < n; i++) {
        cout << mas[i] << endl;
    }
}

template<typename Type, typename Type1, typename Type2, typename Type3, typename Type4,typename Type5>
Type F3(Type1* mas, Type2 n, Type3& sum1, Type4& co, Type5& co1) {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        if (mas[i] < -6 || mas[i] > 0) {
            co1 += mas[i];
        }
        if (mas[i]<=0 && mas[i]>=-1) {
            co += 1;
            sum1 += mas[i];
        }
    }
    return sum;
}

int main()
{
    setlocale(LC_ALL, "RUS");
    int N;
    cout << "Введите N: ";
    cin >> N;
    cout << "N1" << endl;
    double* mas = F<double, int>(N);
    float sum = 0;
    int count = 0,count1=0;
    cout << "Адрес = " << &mas << endl;

    cout <<endl<< "N2"<<endl;
    F2<void, double, int>(mas, N);

    cout << endl << "N3" << endl;
    // cout<<"sum = " << F3<float, double, int>(s, N) << endl;
    cout << "0sum-6 = " << F3<float, double, int, float, int>(mas, N, sum, count,count1) << " -1sum0 = " << sum << " count = " << count1 << endl;

    cout << endl << "N4" << endl;
    int n = 7,m =6;
    double** b = new double* [n];
    for (int i = 0; i < n; i++) {
        b[i] = new double[n];

    }
    int sig = -1;
    for (int i = 0; i < n; i++) {
        sig *= -1;
        for (int j = 0; j < m; j++) {
            b[i][j] = sig * (3.0 * j) / 4.0 + (4.0 * i) / 5.0;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << b[i][j]<<' ';
        }
        cout << endl;
    }
}