#include <iostream>
#include <stdio.h>
#include <math.h>
using namespace std;

void task1() {
	int a,b;
	cout << "1) \nВведите размер файла в байтах: ";
	cin >> a;
	b = a / 1024;
	cout << "Количество полных килобайтов: "<< b;
}

void task2() {
	int s, m,h,i;
	cout << "\n2) \nПрошло секунд: ";
	cin >> s;
	m = s / 60; // минуты
	h = m / 60; //часы 
	i = m - h * 60;
	cout << "Прошло часов: " << h << "\nПрошло минут: " << m<< "\nВремя: "<< h << ":"<< i;
}

void task3() {
	int dv, des, ed,sum,proiz;
	cout << "\n3) \nВведите двузначное число: ";
	cin >> dv;
	des = dv / 10;
	ed = dv % 10;
	sum = des + ed;
	proiz = des * ed;
	cout << "Сумма: " << sum << "\nПроизведение: " << proiz;
}

void task4() {
	int tr, sot, des, ed, sum, proiz;
	cout << "\n4) \nВведите трехзначное число: ";
	cin >> tr;
	sot = tr / 100;
	des = (tr % 100)/10;
	ed = tr % 10;
	sum = sot + des + ed;
	proiz = sot * des * ed;
	cout << "Сумма: " << sum << "\nПроизведение: " << proiz << "\nЧисло наоборот: " << ed << des << sot;
}

void task5() {
	int nom,ned,raz;
	cout << "\n5) \nВведите день года: ";
	cin >> nom;
	raz = 1; // Отклонение от начала недели
	ned = (nom+raz) % 7;
	
	switch (ned) {
		case 1:
			cout << "Понедельник";
			break;
		case 2:
			cout << "Вторник";
			break;
		case 3:
			cout << "Среда";
			break;
		case 4:
			cout << "Четверг";
			break;
		case 5:
			cout << "Пятница";
			break;
		case 6:
			cout << "Суббота";
			break;
		case 0:
			cout << "Воскресенье";
			break;
	}
}

void task6() {
	int a, b, c, kol, svob;
	cout << "\n6)\nВведите стороны прямоугольника: ";
	cin >> a>> b;
	cout << "Введите сторону квадрата: ";
	cin >> c;
	kol = (a / c) * (b / c);
	svob = a * b - kol * c * c;
	cout << "Количество помещенных квадратов: "<< kol<< "\nКоличество оставшейся площади: "<< svob;
}

void task7() {
	int chislo,ost,tr;
	cout << "\n7)\nВведите число A: ";
	cin >> chislo;
	ost = chislo % 2;
	tr = chislo / 100;

	if (chislo >= 0) {
		cout << "Число A является положительным\n";
	}
	if (ost=1) {
		cout << "Число A является нечетным\n";
	}
	if (tr!=0) {
		cout << "Число A является трехзначным или более";
	}
}

void task8() {
	int x,y,ost;
	cout << "\n8)\nВведите координаты шахматной доски: ";
	cin >> x >> y;
	ost = (x + y) % 2;
	if (ost != 0) {
		cout << "Данное поле является белым";
	}
}

int main() {
	setlocale(LC_ALL, "RUS");
	//task1();
	//task2();
	//task3();
	//task4();
	task5();
	//task6();
	//task7();
	//task8();
}