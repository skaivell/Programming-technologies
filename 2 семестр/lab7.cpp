#include <iostream>
#include <iomanip>
using namespace std;

class VedomostInterface {
protected:
	int studID = 0;
	char surname[20] = "";
	int subjectID = 0;
	char subjectName[20] = "";
	int point = 0;
	int const sizeOfLine = sizeof(int) * 3 + sizeof(char) * 2 * 20;

protected:
	virtual void in() = 0;
	virtual void out() = 0;
	virtual void edit() = 0;
	virtual double average() = 0;
	virtual void outVedomost() = 0;

public:
	virtual void start() = 0;
};


class Vedomost : public VedomostInterface {
public:
	void start() {
		int t;
		while (true) {
			cout << "\nВыберите режим: \n";
			cout << " 1) ввод данных\n";
			cout << " 2) вывод данных\n";
			cout << " 3) корректировка\n";
			cout << " 4) расчет среднего балла\n";
			cout << " 5) вывод ведомости по предмету\n";
			cout << ">>> ";
			cin >> t;
			switch (t)
			{
			case 1:
				this->in();
				break;
			case 2:
				this->out();
				break;
			case 3:
				this->edit();
				break;
			case 4:
				this->average();
				break;
			case 5:
				this->outVedomost();
				break;
			default:
				cout << "Неверные данные!";
				break;
			}
		}
	}

private:
	void in() {
		cout << endl << left << setw(119) << setfill('_') << "_______________INPUT_MODE";
		cout << endl << endl;

		int _n;
		char opt[3];
		cout << "Выберите режим записи: \n 1) режим добавления\n 2) перезапись файла\n:::> ";
		cin >> _n;
		if (_n == 1) {
			strcpy_s(opt, "ab");
		}
		else {
			strcpy_s(opt, "wb");
		}
		cout << "Введите следующие данные:\n";
		cout << right << setw(30) << setfill(' ') << "номер студенческого билета: ";
		cin >> studID;
		cout << right << setw(30) << "фамилия студента: ";
		cin >> surname;
		cout << right << setw(30) << "код предмета: ";
		cin >> subjectID;
		cout << right << setw(30) << "название предмета: ";
		cin >> subjectName;
		while (true) {
			cout << right << setw(30) << "оценка: ";
			cin >> point;
			if ((point > 100) || (point < 0)) {
				cout << "Неверные баллы!\n";
			}
			else {
				break;
			}
		}

		FILE* file;
		fopen_s(&file, "Data.dat", opt);
		if (file) {
			fwrite(&studID, sizeof(int), 1, file);
			fwrite(&surname, sizeof(char), 20, file);
			fwrite(&subjectID, sizeof(int), 1, file);
			fwrite(&subjectName, sizeof(char), 20, file);
			fwrite(&point, sizeof(int), 1, file);
		}
		fclose(file);
		cout << endl << left << setw(119) << setfill('_') << "_" << ends << endl;
	}


	void out() {
		char _str[20] = "";
		int _end = 0;
		int _n = 0;
		cout << endl << left << setw(119) << setfill('_') << "_______________OUTPUT_MODE";
		cout << endl << endl;

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			fseek(file, 0, SEEK_END);
			_end = ftell(file);
			fseek(file, 0, SEEK_SET);

			cout << setw(20) << left << setfill(' ') << "ID";
			cout << setw(30) << left << setfill(' ') << "Surname";
			cout << setw(20) << left << setfill(' ') << "Subject ID";
			cout << setw(30) << left << setfill(' ') << "Subject name";
			cout << setw(20) << left << setfill(' ') << "Point" << endl << endl;

			while (ftell(file) != _end) {
				fread(&_n, sizeof(int), 1, file);
				cout << setw(20) << left << setfill(' ') << _n;

				fread(&_str, sizeof(char), 20, file);
				cout << setw(30) << left << setfill(' ') << _str;

				fread(&_n, sizeof(int), 1, file);
				cout << setw(20) << left << setfill(' ') << _n;

				fread(&_str, sizeof(char), 20, file);
				cout << setw(30) << left << setfill(' ') << _str;

				fread(&_n, sizeof(int), 1, file);
				cout << setw(20) << left << setfill(' ') << _n << endl;
			}
		}
		fclose(file);
		cout << endl << left << setw(119) << setfill('_') << "_" << ends << endl;
	}


	void edit() {
		int _eof;
		int _id;
		int _n;
		bool isFinded = false;
		int position = 0;

		cout << endl << left << setw(119) << setfill('_') << "_______________EDIT_MODE";
		cout << endl << endl;

		cout << right << setw(40) << setfill(' ') << "введите номер студенческого билета: ";
		cin >> studID;
		cout << right << setw(40) << setfill(' ') << "введите код предмета: ";
		cin >> subjectID;

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			fseek(file, 0, SEEK_END);
			_eof = ftell(file);
			fseek(file, 0, SEEK_SET);

			while (ftell(file) != _eof) {
				fread(&_id, sizeof(int), 1, file);
				fseek(file, sizeof(char) * 20, SEEK_CUR);

				if (_id == studID) {
					fread(&_n, sizeof(int), 1, file);
					if (_n == subjectID) {
						isFinded = true;
						position = ftell(file) + sizeof(char) * 20;
					}
					fseek(file, (sizeof(int) + sizeof(char) * 20), SEEK_CUR);
				}
				else {
					fseek(file, (sizeof(int) * 2 + sizeof(char) * 20), SEEK_CUR);
				}
			}
			fclose(file);
		}
		fopen_s(&file, "Data.dat", "rb+");
		if (file && isFinded) {
			fseek(file, position, SEEK_SET);
			while (true) {
				cout << right << setw(40) << setfill(' ') << "введите новые баллы: ";
				cin >> point;
				if ((point > 100) || (point < 0)) {
					cout << "Неверные баллы!\n";
				}
				else {
					break;
				}
			}
			fwrite(&point, 4, 1, file);
			fclose(file);
		}

		if (!isFinded) {
			cout << "Неверные данные!";
		}
		cout << endl << left << setw(119) << setfill('_') << "_" << ends << endl;
	}


	double average() {
		int _eof;
		int _id;
		int _point;
		int sum = 0;
		int count = 0;
		double result = 0;

		cout << endl << left << setw(119) << setfill('_') << "_______________GPA_MODE";
		cout << endl << endl;

		cout << right << setw(40) << setfill(' ') << "введите код предмета: ";
		cin >> subjectID;

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			fseek(file, 0, SEEK_END);
			_eof = ftell(file);
			fseek(file, 0, SEEK_SET);

			while (ftell(file) != _eof) {
				fseek(file, sizeof(int) + sizeof(char) * 20, SEEK_CUR);
				fread(&_id, sizeof(int), 1, file);
				if (_id == subjectID) {
					fseek(file, sizeof(char) * 20, SEEK_CUR);
					fread(&_point, sizeof(int), 1, file);
					sum += _point;
					count++;
				}
				else {
					fseek(file, sizeof(int) + sizeof(char) * 20, SEEK_CUR);
				}
			}
		}
		result = sum * 1.0 / count * 1.0;
		fclose(file);

		cout << right << setw(40) << setfill(' ') << "средний балл (GPA) по предмету : " << result << endl;

		return result;
	}


	void outVedomost() {
		int _eof;
		int _id;

		cout << endl << left << setw(119) << setfill('_') << "_______________OUT_VEDOMOST_MODE";
		cout << endl << endl;

		cout << right << setw(40) << setfill(' ') << "введите код предмета: ";
		cin >> subjectID;
		cout << endl;

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			cout << setw(20) << left << setfill(' ') << "ID";
			cout << setw(30) << left << setfill(' ') << "Surname";
			cout << setw(30) << left << setfill(' ') << "Subject name";
			cout << setw(20) << left << setfill(' ') << "Point" << endl << endl;

			fseek(file, 0, SEEK_END);
			_eof = ftell(file);
			fseek(file, 0, SEEK_SET);

			while (ftell(file) != _eof) {
				fread(&studID, sizeof(int), 1, file);
				fread(&surname, sizeof(char), 20, file);
				fread(&_id, sizeof(int), 1, file);
				if (_id == subjectID) {
					fread(&subjectName, sizeof(char), 20, file);
					fread(&point, sizeof(int), 1, file);

					cout << setw(20) << left << setfill(' ') << studID;
					cout << setw(30) << left << setfill(' ') << surname;
					cout << setw(30) << left << setfill(' ') << subjectName;
					cout << setw(20) << left << setfill(' ') << point << endl;
				}
				else {
					fseek(file, sizeof(int) + sizeof(char) * 20, SEEK_CUR);
				}
			}
		}
		fclose(file);
	}
};

int main()
{
	setlocale(LC_ALL, "RUS");
	setlocale(LC_NUMERIC, "ENG");
	Vedomost st;
	st.start();
}