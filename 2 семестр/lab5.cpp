#include <iostream>

using namespace std;

double task1(double a, double b) {
	cout << "double: ";
	if (a > b) return a;
	else return b;
}

int task1(int a, int b) {
	cout << "int: ";
	if (a > b) return a;
	else return b;
}

template <typename T>
auto task3(T a, T b) {
	cout << "template: ";
	if (a > b) return a;
	else return b;
}

template <typename T, typename T1, typename T2>
T task4(T1 a, T2 b) {
	cout << "template: ";
	if (a > b) return a;
	else return b;
}

template <typename T1, typename T2>
int task5(T1* a, int n, T2 b) {
	int count = 0;
	for (int i = 0; i < n; i++)	if (a[i] > b) count++;
	return count;
}

template <typename T>
T* task6(int n) {
	T* arr = new T[n];
	return arr;
}

int main() {
	setlocale(LC_ALL, "RUS");
	int const a = 10;
	double const b = 2.1;

	cout << "Задание 1" << endl;
	cout << task1(a, a + 1) << endl;
	cout << task1(b, b - 1) << endl<<endl;

	cout << "Задание 2" << endl;
	//cout << task1(3.4, 24) << endl; несоответствие типов
	cout << task1(a, 30) << endl;
	cout << task1(24.0, b) << endl<<endl;

	cout << "Задание 3" << endl;
	cout << task3(24.0, b) << endl;
	cout << task3(2, a) << endl<<endl;

	cout << "Задание 4" << endl;
	cout << task4 <int>(-1.1, a) << endl;
	cout << task4 <int>(2, a) << endl<<endl;

	cout << "Задание 5" << endl;
	int n = 10;
	double* ptr_d = new double[n];
	for (int i = 0; i < n; i++) {
		ptr_d[i] = i * 1.0;
		printf(" %0.1lf ", ptr_d[i]);
	}
	cout << task5(ptr_d, n, 4.9) << endl;
	int* ptr_i = new int[n];
	for (int i = 0; i < n; i++) {
		ptr_i[i] = i;
		printf(" %d ", ptr_i[i]);
	}
	cout << task5(ptr_i, n, 5) << endl;

	cout << "Задание 6" << endl;
	ptr_i = task6 <int>(n);
	for (int i = 0; i < n; i++) {
		ptr_i[i] = i;
		printf(" %d ", ptr_i[i]);
	}
}
