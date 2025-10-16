#include <iostream>
using namespace std;

double t1(double x) {
    if (x < 0) {
        return  -2 / x;
    }
    else if (x >= 3 && x < 9) {
        return  x * x * x;
    }
    else if (x >= 9) {
        return  -x;
    }
    else {
        return  26.2;
    }
}

double t2(int N) {
    double a, s = 0;
    for (int i = 1; i <= N; i++) {
        a = (i + 1) / (2.0 * i);
        s += a;
    }
    return s;
}

int t3(int K, int D) {
    return K * 10 + D;
}

void t4(double& x, double& y) {
    double a;
    a = x;
    x = y;
    y = a;
}

void t5(double& avgA, double& avgG, double x, double y) {
    avgA = (x + y) / 2;
    avgG = sqrt(x * y);
}

void t6(double& a, double& b, double& c) {
    double x;
    if (a > b) {
        x = a;
        a = b;
        b = x;
    }
    if (a > c) {
        x = a;
        a = c;
        c = x;
    }
    if (b > c) {
        x = b;
        b = c;
        c = x;
    }
}

void t7(double* arr, int n) {
    arr[0] = 0.5;
    for (int i = 1; i < n; i++) {
        arr[i] = (i + 1) / (2.0 * i);
    }
}

void t8(double* arr1, double& min, double& max, int& i_min, int& i_max, double& sum, int n) {
    sum = 0;
    i_min = 0;
    i_max = 0;
    min = arr1[0];
    max = arr1[0];
    for (int i = 1; i < n; i++) {
        if (arr1[i] > max) {
            max = arr1[i];
            i_max = i;
        }
        if (arr1[i] < min) {
            min = arr1[i];
            i_min = i;
        }
        if (arr1[i] > 0) {
            sum += arr1[i];
        }
    }
}

double t9(int n) {
    double j = 1;
    for (int i = 1; i <= n; i++) {
        j *= i;
    }
    return j;
}

int main()
{
    setlocale(LC_ALL, "RUS");
    int N;
    while (true) {
        cout << "\nВведите номер задания: ";
        cin >> N;
        switch (N) {
        case 1:
            cout << "\nЗадание 1\nВведите X: ";
            double x;
            cin >> x;
            cout << "y = " << t1(x);
            break;
        case 2:
            cout << "\nЗадание 2\nВведите N: ";
            int N;
            cin >> N;
            cout << "S = " << t2(N);
            break;
        case 3:
            cout << "\nЗадание 3\nВведите K и D(0-9): ";
            int K, D;
            cin >> K >> D;
            cout << "Вывод: " << t3(K, D);
            break;
        case 4:
            cout << "\nЗадание 4\nВведите X и Y: ";
            double X, Y;
            cin >> X >> Y;
            t4(X, Y);
            cout << "X = " << X << "\nY = " << Y;
            break;
        case 5:
            cout << "\nЗадание 5\nВведите X и Y: ";
            double X1, Y1, avgA, avgG;
            cin >> X1 >> Y1;
            t5(avgA, avgG, X1, Y1);
            cout << "Среднее арифметическое: " << avgA << "\nСреднее геометрическое: " << avgG;
            break;
        case 6:
            cout << "\nЗадание 6\nВведите A, B и C: ";
            double a, b, c;
            cin >> a >> b >> c;
            t6(a, b, c);
            cout << a << endl << b << endl << c;
            break;
        case 7:
            int N1;
            cout << "\nЗадание 7\nВведите N: ";
            cin >> N1;
            double arr[10];
            t7(arr, N1);
            cout << "Полученный массив: \n";
            for (int i = 0; i <= N1; i++) {
                cout << arr[i] << "; ";
            }
        case 8:
            cout << "\nЗадание 8\n";
            int  i_min, i_max, n;
            double arr1[10], min, max, sum;
            n = size(arr1);
            cout << "Изначальный массив\n";
            for (int i = 0; i < n; i++) {
                arr1[i] = rand() % 10 - 5;
                cout << arr1[i] << endl;
            }
            t8(arr1, min, max, i_min, i_max, sum, n);
            cout << "Min: " << min << " i_Min: " << i_min << endl << "Max: " << max << " i_Max: " << i_max << endl << "Sum: " << sum;
            break;
        case 9:
            cout << "\nЗадание 9\n";
            int h;
            cin >>h;
            cout << "Результат: " << t9(h);
            break;
        default:
            cout << "Ошибка\n";
            break;
        }
    }
}
