#include <iostream>

using namespace std;

struct complex
{
	int im;
	double re;

	void scan() //Ввод
	{
		cout << "Complex number\nEnter the real part: ";
		cin >> re;
		cout << "Enter the imaginary part: ";
		cin >> im;
		cout << endl;
	}

	void print() //Вывод
	{
		cout << "Complex number: " << re << " + " << im << "i\n\n";
	}

	void init00() //0 0
	{
		cout << "Initialization (0, 0i)\n";
		re = 0;
		im = 0;
	}

	void init10() //1 0
	{
		cout << "Initialization (1, 0i)\n";
		re = 1;
		im = 0;
	}

	void init01() //0 1
	{
		cout << "Initialization (0, 1i)\n";
		re = 0;
		im = 1;
	}

	complex add(complex x, complex y) //Сложение
	{
		cout << "Addition:\n";
		re = x.re + y.re;
		im = x.im + y.im;
		return (*this);
	}
};

complex sub(complex x, complex y) //Вычитание
{
	cout << "Substruction\n";
	complex rez;
	rez.re = x.re - y.re;
	rez.im = x.im - y.im;
	return rez;
}

int main()
{
	complex a, b, c, Rez, test, * t;

	t = &test;
	t->re = 1;
	t->im = 2;
	cout << t->re << " + " << t->im << "i\n\n";

	a.init00();			//0 0
	a.print();			//Вывод

	b.init10();			//1 0
	b.print();			//Вывод

	c.init01();			//0 1
	c.print();			//Вывод

	a.scan();			//Ввод
	b.scan();			//Ввод

	Rez.add(a, b);		//Сложение
	Rez.print();		//Вывод

	Rez = sub(a, b);	//Вычитание
	Rez.print();		//Вывод
}
