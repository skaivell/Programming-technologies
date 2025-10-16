#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cmath>
using namespace std;

void t1() {
	FILE* f;

	f = fopen("test.txt", "w");
	fprintf(f, "Hello\n");
	fclose(f);
}

void t2(const char* TD){
	FILE* f;

	f = fopen("test.txt", "a");
	fprintf(f, TD);
	fclose(f);
}

void t3() {
	FILE* f;
	float y = 0;

	f = fopen("test.txt", "a");
	fprintf(f, "x\ty\n");

	for (int i = 0; i <= 5; i++) {
		y = 2 * i / 3.0;
		fprintf(f, "%d\t%0.3f\n", i, y);
	}

	fclose(f);
}

void t4() {
	FILE* f;
	int x = 0;
	float y = 0;
	char s[1000];

	f = fopen("test.txt", "r");

	fscanf(f, "%s", s);
	printf("%s\n", s);
	fscanf(f, "%s", s);
	printf("%s\n", s);

	fscanf(f, "%s", s);
	printf("%s\t", s);
	fscanf(f, "%s", s);
	printf("%s\n", s);

	while (!feof(f)) {
		fscanf(f, "%d\t%f", &x, &y);
		printf("%d\t%0.3f\n", x, y);
	}
	fclose(f);
}

void t5(float(*fcn)(float), float a, float b, float x) {
	FILE* f;

	f = fopen("test2.csv", "w");
	fclose(f);
	f = fopen("test2.csv", "a");

	while (a < b && !feof(f)) {

		fprintf(f, "%f\n", (fcn)(a));
		a += x;
	}

	fclose(f);
}

void t6(float(*fcn)(float)) {
	FILE* f;
	f = fopen("test2.txt", "r");
	float a = 0, b = 0, x = 0;

	fscanf(f, "%f\n%f\n%f", &a, &b, &x);
	cout << a << "\n" << b << "\n" << x;
	fclose(f);
	t5(*fcn, a, b, x);
}

int main()
{
	setlocale(LC_ALL, "RUS");

	int count, n;
	const char* TD = "08-02-23\n";
	float a, b, x;
	float (*fcn)(float) = &sin;

	while (true)
	{
		cout << "Введите номер задания: " << endl;
		cin >> count;
		switch (count) {
		case 1:
			t1();
			break;
		case 2:
			t2(TD);
			break;
		case 3:
			t3();
			break;
		case 4:
			t4();
			break;
		case 5:
			cout << "От: ";
			cin >> a;
			cout << "До: ";
			cin >> b;
			cout << "Шаг: ";
			cin >> x;
			t5(fcn, a, b, x);
			break;
		case 6:
			t6(fcn);
			break;
		default:
			cout << "Ошибка" << endl;
			exit(0);
		}
	}
	return 0;



}
