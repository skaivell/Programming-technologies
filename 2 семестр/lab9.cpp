#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cmath>
using namespace std;

class elem {
public:
	int arg;
	elem* next = 0;

	elem(int var) {
		arg = var;
		next = 0;
	}
};

class List {
protected:
	elem* a;
	elem* ap;

public:
	List(int val = 0) {
		a = new elem(val);
		ap = a;
	}

	void out() {
		elem* p = ap;
		while (true) {
			if (p->next == NULL) break;
			p = p->next;
			cout << p->arg << endl;
			
		}
	}

	void inend(int val) {
		elem* a1 = new elem(val);
		a->next = a1;
		a = a1;
	}

	void inwhere(int val, int num) {
		elem* p = ap;
		for (int i = 0; i < num; i++) {
			p = p->next;
		}
		elem* p1 = new elem(val);
		p1->next = p->next;
		p->next = p1;
	}

	void delwhat(int num, int val = 0) {
		elem* p = ap;


		for (int i = 0; i < num - 1; i++) {
			p = p->next;
		}

		elem* p1 = p->next;
		p->next = p1->next;
		delete p1;

	}

	void swap(int num10, int num20) {
		elem* p1 = ap;
		elem* p2 = ap;

		int nm1 = min(num10, num20) - 1;
		int nb2 = max(num10, num20) - 1;

		for (int i = 0; i < nb2; i++) {
			if (i < nm1) {
				p1 = p1->next;
			}
			p2 = p2->next;
		}
		elem* next3 = p2->next;
		p2->next = p1->next;
		p1->next = next3;

		p2 = p2->next;
		p1 = p1->next;

		next3 = p1->next;
		p1->next = p2->next;
		p2->next = next3;
	}

	int length() {
		elem* p = ap;
		int count = 0;
		while (true) {
			if (p->next == NULL) {
				break;
			}
			p = p->next;
			count++;
		}
		return count++;
	}

	string isempty() {
		if (this->length())
			return ("Список не пуст!");
		else
			return ("Список пуст!");
	}
};

int main()
{
	setlocale(LC_ALL, "RUS");
	int N;
	List Lis = List(7);

	cin >>N;
		switch (N) {
		case 1:
			Lis.inend(a);
		}
		

		Lis.inend(34);
		Lis.inend(15);
		Lis.inend(28);

		cout << Lis.isempty() << endl;

		cout << "Исходный список:" << endl;
		Lis.out();				//Вывод

		//Lis.inwhere(4, 2);	//Вставка "4" после 2-го элемента
		//Lis.delwhat(3);		//Удаление 3-го элемента
		//Lis.swap(2, 3);		//Меняем местами 2 и 3 позицию

		cout << "Модифицированный список:" << endl;
		Lis.out();				//Вывод

		cout << "Длина списка = " << Lis.length() << endl;
	
}