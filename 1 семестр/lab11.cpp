#include <iostream>
using namespace std;

void t1() {
    cout << "Задание 1\n";
    int sum, mas[10],k,l;
    float avg;

    cout << "Введите K и L:";
    cin >> k >> l;
    sum = 0;

    for (int i = 0; i < 10; i++) {
        mas[i] = rand() % 50-25;
        cout << mas[i]<<endl;
    }
    cout << endl;
    for (int i = k-1; i < l; i++) {
        sum+=mas[i];
        cout << mas[i] << endl;
    }

    avg = sum / (double)(l-k+1);
    cout << "Сумма: " << sum << endl << "Среднее арифметическое: " << avg;
}

void t2() {
    cout << "Задание 2\n";
    int max,mas[10];
    for (int i = 0; i < 10; i++) {
        mas[i] = rand() % 50 - 25;
        cout << mas[i] << endl;
    }
    cout << endl;
    max = 0;

    for (int i = 0; i < 10; i++) {
        if (mas[i] < 0) {
            max += mas[i];
        }
    }
    
    for (int i = 0; i < 10; i++) {
        if (mas[i] < mas[i - 1] && mas[i] < mas[i + 1] && mas[i] > max) {
            max = mas[i];
        }
    }
    cout << "Макс:" << max;
}

void t3() {
    cout << "Задание 3\n";
    int mas[10],r,min;
    cout << "Введите R:";
    cin >> r;

    for (int i = 0; i < 10; i++) {
        mas[i] = rand() % 50 - 25;
        cout << mas[i] << endl;
    }
    cout << endl;
    min = mas[0];
    for (int i = 0; i < 10; i++) {
        if (abs(mas[i] - r) < abs(min - r)) {
            min = mas[i];
        }
    }
    cout << "Близ: " << min;
}

void t4() {
    cout << "Задание 4\n";
    int masA[10];
    float masB[10];

    for (int i = 0; i < 10; i++) {
        masA[i] = rand() % 50 - 25;
        cout << masA[i] << endl;
    }
    cout << "Массив B:" << endl;
    for (int i = 0; i < 10; i++) {
        if (masA[i] < 5) {
            masB[i] = 2 * masA[i];
        }
        else {
            masB[i] = masA[i] / 2.0;
        }
        cout << masB[i] << endl;
    }
}

void t5() {
    cout << "Задание 5\n";
    int masA[10], masB[10];

    for (int i = 0; i < 10; i++) {
        masA[i] = rand() % 10-5;
        cout << masA[i] << endl;
    }
    
    cout << "Массив B:" << endl;
    for (int i = 0; i < 10; i++) {
        masB[i] = 0;
        for (int j = 0; j <= i; j++) {
            masB[i] += masA[j];
        }
        cout << masB[i]<<endl;
    }
}

void t6()
{
    cout << "Задание 6" << endl;
    int arr[10], i;
    for (i = 0; i < 10; i++) {
        arr[i] = rand() % 100 - 50;
        cout << i << " " << arr[i] << endl;
    }
    for (i = 9; i > 0; i--) {
        arr[i] = arr[i - 1];
        //cout << i << " " << arr[i] << endl;
    }
    cout << "___" << endl;
    arr[0] = 0;
    for (i = 0; i < 10; i++) {
        cout << i << " " << arr[i] << endl;
    }
}

void t7()
{
    cout << "Задание 7" << endl;
    const int N = 10;
    int i, j, A[N], rezerv;
    cout << "Изначальный массив" << endl;
    for (i = 0; i < N; i++) {
        A[i] = rand() % 100-50;
        cout << i << " " << A[i] << endl;
    }
    cout << "___" << endl;
    cout << "Сортировка 'пузырьком' " << endl;
    for (i = 0; i < (N - 1); i++) {
        for (j = 0; j < 10 - i; j++) {
            if (A[j] > A[j + 1]) {
                rezerv = A[j + 1];
                A[j + 1] = A[j];
                A[j] = rezerv;
            }
            cout << j << " " << A[j] << endl;
        }
        cout << "___" << endl;
    }
    cout << "___" << endl;
    cout << "Окончательный массив" << endl;
    for (i = 0; i < N; i++) {
        cout << i << " " << A[i] << endl;
    }
}

void t8()
{
    cout << "Задание 8" << endl;
    const int N = 10;
    int i, j, A[N], index, max = -500;
    cout << "___" << endl;
    cout << "Изначальный массив" << endl;
    for (i = 0; i < N; i++) {
        A[i] = rand() % 100 - 50;
        cout << i << " " << A[i] << endl;
    }
    cout << "___" << endl;
    cout << "Сортировка простым выбором" << endl;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < (10 - i); j++) {
            if (A[j] > max) {
                max = A[j];
                index = j;
            }
            cout << j << " " << A[j] << endl;
        }
        A[index] = A[9 - i]; // На место, где стояло максимальное число, переносится последний элемент массива
        A[9 - i] = max; // На место последнего элемента массива переносится максимальное число
        max = -500;
        cout << "___" << endl;
    }
    cout << "___" << endl;
    cout << "Окончательный массив" << endl;
    for (i = 0; i < N; i++) {
        cout << i << " " << A[i] << endl;
    }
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
