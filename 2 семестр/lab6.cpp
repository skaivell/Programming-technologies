#include <iostream>
#include <cmath>
using namespace std;

class complex
{
private:						                                     //описание класса
    double re;
    double im;

public:
    double GetRe();		                                             //Присвоение значений
    double GetIm();		                                             //Присвоение значений
    void scan();				                                     //Ввод комплексных чисел
    void print();				                                     //Вывод комплексных чисел
    complex()                                                        //Конструкторы
    {
        cout << "Конструктор по-умолчанию" << endl;
        re = 0;
        im = 0;
    }
    complex(double reValue, double imValue)                         //Конструкторы
    {
        cout << "Конструктор" << endl;;
        re = reValue;
        im = imValue;
    }
    ~complex()                                                      //Деструктор
    {
        cout << "Деструктор" << endl;
    }
    complex operator+ (const complex& r)                            //Переопределение операции сложения
    {
        return complex(re + r.re, im + r.im);
    }
    friend complex operator- (const complex& l, const complex& r);  //Дружественная операция вычитания
};

double complex::GetRe()	                                //Присвоение значений
{
    return re;
}

double complex::GetIm()	                                //Присвоение значений
{
    return im;
}

void complex::scan()			                        //Ввод комплексных чисел
{
    cout << "Новое комплексное число\nВведите реальную часть: ";
    cin >> re;
    cout << "Введите мнимую часть: ";
    cin >> im;
    cout << endl;
}

void complex::print()			                        //Вывод комплексных чисел
{
    cout << "Комплексное число: " << re << " +(" << im << ")i\n" << endl;
}

complex sum(complex& a, complex& b)                     //Функция сложения
{
    return complex(a.GetRe() + b.GetRe(), a.GetIm() + b.GetIm());
}

complex operator-(complex& l, complex& r)               //Операция вычитания
{
    return complex(l.GetRe() - r.GetRe(), l.GetIm() - r.GetIm());
}

int main()
{
    setlocale(LC_ALL, "RUS");

    complex a;                  //Стандартный конструктор
    a.scan();                   //Ввод
    a.print();                  //Вывод

    complex b(-2.1, 1.6);        //Конструктор переназначения
    b.print();

    complex c = sum(a, b);      //Функция сложения
    c.print();

    complex d = a + b;          //Сложение через функцию-член класса
    d.print();

    complex f = a - b;          //Вычитание через дружественную функцию
    f.print();
}
