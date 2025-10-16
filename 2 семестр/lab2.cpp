#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cmath>
#define file "file.d"
#define POW(x) ((x)*(x)*(x))
#define NPOW(x) (sqrt(x))
using namespace std;

void t1() {
	float arr[10];
	FILE* f;
	f = fopen(file, "w");

	arr[0] = 0.5;
	for (int i = 0; i < 9; i++) {
		arr[i+1] = 2.0 * (i + 1.0) * arr[i];
	}
	fwrite(arr, sizeof(float), 10, f);
	fclose(f);
}

void t2() {
	float arr[10],sum=0;
	FILE* f;
	f = fopen(file, "r");

	for (int i = 0; i < 10; i++) {
		fread(&arr[i], sizeof(float), 1, f);
		printf("%lf\n", arr[i]);
		sum += arr[i];
	}
	printf("%lf\n", sum);
	fclose(f);
}

void t3() {
	float a;
	FILE* f;
	f = fopen(file, "r");

	while (true) {
		fread(&a, sizeof(float), 1, f);
		if (feof(f)) { break; }
		printf("%lf\n", a);
	}

	fclose(f);
}

void t4() {
	float a;
	FILE* f;
	f = fopen(file, "r");
	FILE* m;
	m = fopen("t4.txt", "w");

	while (true) {
		fread(&a, sizeof(float), 1, f);
		if (feof(f)) { break; }
		printf("%lf\n", a);
		fprintf(m, "%lf\n", a);
	}

	fclose(m);
	fclose(f);
}

void t5(int n, float a) {
	FILE* f;
	f = fopen(file, "r+");

	fseek(f, n * sizeof(a), SEEK_SET);
	fwrite(&a, sizeof(a), 1, f);
	fclose(f);

	t3();
}

void t6() {
	float a;
	FILE* f;
	f = fopen(file, "r");
	int s = -1*sizeof(f);
	fseek(f, s, SEEK_END);
	for (int i = 0; i < 5; i++) {
		fread(&a, sizeof(float), 1, f);
		printf("%lf\n", a);
		fseek(f, s, SEEK_CUR);
	}
	fclose(f);
}

void t7() {
	cout << POW(5) << "\n" << NPOW(64)<< "\n";
}

int main()
{
	setlocale(LC_ALL, "RUS");
	int count, n;
	float a;

	while (true)
	{
		cout << "Введите номер задания: " << endl;
		cin >> count;
		switch (count) {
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
			int n;
			float a;
			cin >> n >> a;
			t5(n, a);
			break;
		case 6:
			t6();
			break;
		case 7:
			t7();
			break;
		default:
			cout << "Ошибка" << endl;
			exit(0);
		}
	}
	return 0;
}