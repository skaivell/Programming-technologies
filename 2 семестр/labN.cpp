#include <iostream>
using namespace std;

class Arr {
public:
	double* arr;
	int len;
public:
	Arr(int size);
	~Arr();
	int length();
	void out();
	void fill_arr(double a, double b);
	double& operator[](int i) {
		return arr[i];
	};
};

Arr::Arr(int size) {
	arr = new double[size];
	len = size;
	for (int i = 0; i < len; i++)
		arr[i] = 0;
}

Arr::~Arr() {
}

int Arr::length() {
	return len;
}

void Arr::out() {
	cout << endl;
	for (int i = 0; i < len; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

void Arr::fill_arr(double a, double b) {
	for (int i = 0; i < len; i++) {
		arr[i] = a * (i / (b * 1.0));
	}
}

class ArrChild :public Arr
{
public:
	ArrChild(int size) :Arr(size) {};
	friend ArrChild operator-(Arr Arr1, Arr Arr2);
	/*ArrChild operator+(Arr Arr1, Arr Arr2) {
		DynArrDaughter result(5);
		for (int i = 0; i < Arr1.length(); i++) {
			result.arr[i] = Arr1.arr[i] + Arr2.arr[i];
		}
		return result;
	};*/
};

ArrChild operator-(Arr Arr1, Arr Arr2)
{
	ArrChild result(10);
	for (int i = 0; i < Arr1.length(); i++) {
		result.arr[i] = Arr1.arr[i] - Arr2.arr[i];
	}
	return result;
}

ArrChild operator+(ArrChild Arr1, ArrChild Arr2) {
	ArrChild result(10);
	for (int i = 0; i < Arr1.length(); i++) {
		result.arr[i] = Arr1.arr[i] + Arr2.arr[i];
	}
	return result;
}


int main() {
	setlocale(LC_ALL, "RUS");
	Arr Arr1(10), Arr2(10), Arr3(10);
	ArrChild Arr4(10);

	Arr1.fill_arr(2, 3);
	Arr1.out();

	Arr2.fill_arr(1, 3);
	Arr2.out();

	for (int i = 0; i < 10; i++) {
		Arr3[i] = Arr1[i] + Arr2[i];
	}
	Arr3.out();

	/*cout << Arr3[2];*/

	Arr4 = Arr2 - Arr3;
	Arr4.out();
}