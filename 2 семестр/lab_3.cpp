#include <iostream>
#include <malloc.h>
using namespace std;

void t1() {
	//block = (double*)malloc(n * sizeof(double));
	double *block = new double;
	*block = 7;

	cout << block << " - adress" << endl;
	cout << *block << " - value" << endl;

	//free(block);
	delete  block;
}

void t2(int n, double* arr) {
	for (int i = 0; i < n; i++)
	{
		cout << i + 1 << ") " << arr[i] << endl;
	}
}

void t3(double *arr, int length) {
	double sum = 0;
	int count = 0;
	for (int i = 0; i < length; i++)
	{
		if (arr[i] >= 0) {
			sum += arr[i];
			count++;
		}
	}

	cout << "Сумма: " << sum << endl;
	cout << "Количество положительных элементов: " << count << endl;
}

void t4(double *arr, int length) {
	int m;
	cout << "Введите M: ";
	cin >> m;
	double* arr2 = new double[length + m];
	//arr = (double*)realloc(arr, (length + m) * sizeof(double));
	for (int i = 0; i < length; i++)
	{
		arr2[i] = arr[i];
	}
	for (int i = length; i < (length + m); i++)
	{
		arr2[i] = (2.0 * i) / (i + 1.0);
	}

	for (int i = 0; i < (length + m); i++)
	{
		cout << arr2[i]<< " ";
	}
}

void t5(int n, int m) {
	double** arr4 = new double*[n];
	//double** arr = (double**)malloc(n * sizeof(double*));
	for (int i = 0; i < n; i++) {
		arr4[i] = new double[m];
		//arr[i] = (double*)malloc(m * sizeof(double));
	}
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++)
		{
			arr4[i][j] = (2.0 * i * j) / (i + j + 1.0);
			cout << arr4[i][j] << "\t";
		}
		cout << endl;
	}
	delete arr4;
}

int main()
{
	setlocale(LC_ALL, "RUS");
	setlocale(LC_NUMERIC, "ENG");
	
	int sign = -1, n = 10;
	double* arr = new double[n];
	//arr = (double*)malloc(n * sizeof(double));
	for (int i = 0; i < n; i++)
	{
		sign *= -1;
		arr[i] = sign * (2.0 * i) / (i + 1.0);
	}
	while (true)
	{
		int Nomer;
		cout << "Введите номер задания: ";
		cin >> Nomer;

		switch (Nomer)
		{
		case 0:
			// null
			break;
		case 1:
			t1();
			break;
		case 2:
			t2(n, arr);
			
			break;
		case 3:
			t3(arr, n);
			break;
		case 4:
			t4(arr, n);
			//free(arr);
			break;
		case 5:
			int m;
			cout << "Введите N: ";
			cin >> n;
			cout << "Введите M: ";
			cin >> m;

			t5(n, m);
			break;
		default:
			cout << "Неверно введенные данные (номер задания)!";
			break;
		}
	}
	delete arr;
}