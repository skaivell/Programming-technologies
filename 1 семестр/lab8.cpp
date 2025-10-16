#include <iostream>
using namespace std;

void t1() {
    cout << "Задание 1\n";
    int a, b, i=0, sum = 0, count = 0;
    cout << "Введите два целых числа A и B:\n";
    cin >> a >> b;
    printf("Числа между %d и %d: \n", a, b);
    for (i = a + i; i < b; i++) {
        cout << i << endl;
        sum += i;
        count += 1;
    }
    printf("Количество чисел: %d\nИх сумма: %d\n", count, sum);
}

void t2() {
    cout << "Задание 2\n";
    int n, i;
    double sum = 0;
    cout << "Введите целое число N (N>0): ";
    cin >> n;
    for (i = 1; i <= n; i++) sum += 1.0 / i;
    printf("Сумма последовательности: %lf\n", sum);
}

void t3() {
    cout << "Задание 3\n";
    int n, i, sign = 1;
    double sum = 0;
    cout << "Введите целое число N (N>0): ";
    cin >> n;
    for (i = 1; i <= n; i++) {
        sum += (1.0 + i / 10.0) * sign;
        sign *= -1;
    }
    printf("Сумма последовательности: %lf\n", sum);
}

void t4() {
    cout << "Задание 4\n";
    int n, i, sum = 0;
    cout << "Введите целое число N (N>0): ";
    cin >> n;
    for (i = 1; i <= (2 * n - 1); i += 2) sum += i;
    printf("Квадрат числа %d: %d\n", n, sum);
}

void t5() {
    cout << "Задание 5\n";
    int n, i, sign = -1;
    double a, k = 1, sum = 1;
    cout << "Введите вещественно число A и целое число N: ";
    cin >> a >> n;
    for (i = 1; i <= n; i++) {
        k *= a;
        sum += k * sign;
        sign *= -1;
    }
    printf("Сумма последовательности: %lf\n", sum);
}

void t6() {
    cout << "Задание 6\n";
    int n, i, sum = 1;
    cout << "Введите целое число N (N>0): ";
    cin >> n;
    for (i = 1; i <= n; i++)sum *= i;
    printf("Факториал чсла %d: %d\n", n, sum);
}

void t7() {
    cout << "Задание 7\n";
    int n, i;
    double k = 2;
    cout << "Введите целое число N (N>0): ";
    cin >> n;
    printf("a(0)=2\n");
    for (i = 1; i <= n; i++) {
        k = 2 + 1.0 / i / k;
        printf("a(%d)= %lf\n", i, k);
    }
}

void t8() {
    cout << "Задание 8\n";
    int n, i, j, k, sum = 0;
    cout << "Введите целое число N (N>0): ";
    cin >> n;
    for (i = 1; i <= n; i++) {
        k = 1;
        for (j = 1; j <= i; j++)k *= i;
        sum += k;
    }
    printf("Сумма последовательности: %d\n", sum);
}

void t9() {
    cout << "Задание 9\n";
    int n, i, j, k, sum = 0;
    cout << "Введите целое число N (N>0): ";
    cin >> n;
    for (i = 1; i <= n; i++) {
        k = 1;
        for (j = 1; j <= (n - i + 1); j++)k *= i;
        sum += k;
    }
    printf("Сумма последовательности: %d\n", sum);
}

int main()
{
    setlocale(LC_ALL, "RUS");
    int n;
    cout << "Номер задания(0-все):";
    cin >> n;
    switch (n) {
    case 0:
        t1();
        t2();
        t3();
        t4();
        t5();
        t6();
        t7();
        t8();
        t9();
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
    case 9:
        t9();
        break;
    default:
        cout << "Такого задания не существиет!\n";
    }
}
