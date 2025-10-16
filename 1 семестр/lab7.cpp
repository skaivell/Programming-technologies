#include <iostream>
using namespace std;

void task1() {
    int denN;
    cout << "Введите номер дня недели: ";
    cin >> denN;
    switch (denN) 
    {
    case 1:
        cout << "Понедельник\n";
        break;
    case 2:
        cout << "Вторник\n";
        break;
    case 3:
        cout << "Среда\n";
        break;
    case 4:
        cout << "Четверг\n";
        break;
    case 5:
        cout << "Пятница\n";
        break;
    case 6:
        cout << "Суббота\n";
        break;
    case 7:
        cout << "Воскресенье\n";
        break;
    default:
        break;
    }
}

void task2() {
    int Nm;
    double Mas,Rez;
    cout << "Введите номер единицы массы: ";
    cin >> Nm;
    cout << "Введите массу тела: ";
    cin >> Mas;
    switch (Nm)
    {
    case 1: //kg
        Rez = Mas;
        cout << "Масса тела:" << Rez << "килограмм\n";
    case 2: //mg
        Rez = Mas/1000000;
        cout << "Масса тела:" << Rez << "килограмм\n";
    case 3: //g
        Rez = Mas/1000;
        cout << "Масса тела:" << Rez << "килограмм\n";
    case 4: //t
        Rez = Mas*1000;
        cout << "Масса тела:" << Rez << "килограмм\n";
    case 5: //c
        Rez = Mas*100;
        cout << "Масса тела:" << Rez << "килограмм\n";
    default:
        cout << "Ошибка\n";
        break;
    }
}

void task3() {
    int storona,kom1,kom2;
    cout << "Введите номер стороны света: ";
    cin >> storona;
    cout << "Введите команду 1: ";
    cin >> kom1;
    cout << "Введите команду 2: ";
    cin >> kom2;
    storona = storona + kom1 + kom2;

    if (storona <= 0) {
        storona = storona + 4;
    }
    else  if (storona>4){
        storona = storona - 4;
    }

    switch (storona) {
    case 1:
        cout << "Север\n";
        break;
    case 2:
        cout << "Запад\n";
        break;
    case 3:
        cout << "Юг\n";
        break;
    case 4:
        cout << "Восток\n";
        break;
    }
}

void task4() {
    int elem;
    double znach, R, D, L, S;
    cout << "Введите номер элемента окружности: ";
    cin >> elem;
    cout << "Введите значение элемента окружности: ";
    cin >> znach;
    switch (elem) {
    case 1:
        R = znach; // R
        break;
    case 2:
        R = znach/2; // D
        break;
    case 3:
        R = znach/(2*3.14);// L
        break;
    case 4:
        R = sqrt(znach/3.14);// S
        break;
    }
    D = 2 * R;
    L = 2 * 3.14 * R;
    S = 3.14 * R * R;
    cout << "R = " << R << "\nD = " << D << "\nL = " << L << "\nS = " << S << endl;
}

void task5() {
    int god, cvet, anim, cik, podcik;
    cout << "Введите год: ";
    cin >> god;
    god = god - 3;
    cvet = god % 60;
    cvet = cvet / 12;
    cvet = cvet + 1;
    anim = god % 12;

    switch (cvet) {
    case 1:
        cout << "год зеленый ";
        break;
    case 2:
        cout << "год красный ";
        break;
    case 3:
        cout << "год желтый ";
        break;
    case 4:
        cout << "год белый ";
        break;
    case 5:
        cout << "год черный ";
        break;
    }

    switch (anim) {
    case 1:
        cout << "крысы\n";
        break;
    case 2:
        cout << "коровы\n";
        break;
    case 3:
        cout << "тигра\n";
        break;
    case 4:
        cout << "зайца\n";
        break;
    case 5:
        cout << "дракона\n";
        break;
    case 6:
        cout << "змеи\n";
        break;
    case 7:
        cout << "лошади\n";
        break;
    case 8:
        cout << "овцы\n";
        break;
    case 9:
        cout << "обезьяны\n";
        break;
    case 10:
        cout << "курицы\n";
        break;
    case 11:
        cout << "собаки\n";
        break;
    case 12:
        cout << "свиньи\n";
        break;
    }
}

void task6()
{
    cout << "Задание №6" << endl;
    int D, M;
    cout << "Введите месяц: " << endl;
    cin >> M;
    cout << "Введите день: " << endl;
    cin >> D;
    switch (M)
    {
    case 1:
        if (1 <= D && D < 20) {
            cout << "Козерог" << endl;
        }
        else if (20 <= D && D <= 31) {
            cout << "Водолей" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 2:
        if (1 <= D && D < 19) {
            cout << "Водолей" << endl;
        }
        else if (19 <= D && D <= 29) {
            cout << "Рыбы" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 3:
        if (1 <= D && D < 21) {
            cout << "Рыбы" << endl;
        }
        else if (D >= 21 && D <= 31) {
            cout << "Овен" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 4:
        if (1 <= D && D < 20) {
            cout << "Овен" << endl;
        }
        else if (D >= 20 && D <= 30) {
            cout << "Телец" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 5:
        if (D >= 1 && D < 21) {
            cout << "Телец" << endl;
        }
        else if (21 >= D && D <= 31) {
            cout << "Близнецы" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 6:
        if (1 <= D && D < 22) {
            cout << "Близнецы" << endl;
        }
        else if (D >= 22 && D <= 30) {
            cout << "Рак" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 7:
        if (D >= 1 && D < 23) {
            cout << "Рак" << endl;
        }
        else if (D >= 23 && D <= 31) {
            cout << "Лев" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 8:
        if (D >= 1 && D < 23) {
            cout << "Лев" << endl;
        }
        else if (D >= 23 && D <= 31) {
            cout << "Дева" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 9:
        if (D >= 1 && D < 23) {
            cout << "Дева" << endl;
        }
        else if (D >= 23 && D <= 30) {
            cout << "Весы" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 10:
        if (D >= 1 && D < 23) {
            cout << "Весы" << endl;
        }
        else if (D >= 23 && D <= 31) {
            cout << "Скорпион" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 11:
        if (1 <= D && D < 23) {
            cout << "Скорпион" << endl;
        }
        else if (D >= 23 && D <= 30) {
            cout << "Стрелец" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    case 12:
        if (1 <= D && D < 22) {
            cout << "Стрелец" << endl;
        }
        else if (D >= 23 && D <= 31) {
            cout << "Козерог" << endl;
        }
        else {
            cout << "Неправильный день" << endl;
        }
        break;

    default:
        cout << "Неправильный месяц" << endl;
        break;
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
        case 0:
            task1();
            task2();
            task3();
            task4();
            task5();
            task6();
            break;
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 3:
            task3();
            break;
        case 4:
            task4();
            break;
        case 5:
            task5();
            break;
        case 6:
            task6();
            break;
        default:
            cout << "Ошибка\n";
            break;
        }
    }
}