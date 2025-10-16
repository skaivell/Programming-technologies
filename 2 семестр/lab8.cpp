#include <iostream>
#include <iomanip>
#include <map>
#include <set>
#include <string>
#define X 85;
using namespace std;

class VedomostInterface {
protected:
	int studID = 0;
	char surname[20] = "";
	int subjectID = 0;
	char subjectName[20] = "";
	int point = 0;
	int const sizeOfLine = sizeof(int) * 3 + sizeof(char) * 2 * 20;

	virtual void in() = 0;
	virtual void out() = 0;
	virtual void edit() = 0;
	virtual double GPA(int argID, bool _is) = 0;
	virtual void outVedomost() = 0;

public:
	virtual void start() = 0;
};

class UspevaemostInterface {
public:
	virtual void outExams() = 0;
	virtual void outStudentsList() = 0;
	virtual void outSubjectsList() = 0;
	virtual void outSubjectsGPA() = 0;
	virtual void outStudentsGPA(bool isGrands) = 0;
};

class Vedomost : public VedomostInterface {
public:
	void start() {
		int t;
		while (true) {
			cout << "\nВыберите режим взаимодействия: \n";
			cout << " 1) добавление\n";
			cout << " 2) вывод\n";
			cout << " 3) редактирование\n";
			cout << " 4) средний балл\n";
			cout << " 5) вывод ведомости по коду предмета\n";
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
				this->GPA();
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

protected:
	void in() {
		cout << endl << left << setw(119) << setfill('_') << "________________INPUT_MODE_";
		cout << endl << endl;

		int _n;
		char opt[3];
		cout << "Выберите режим записи: \n 1) режим добавления\n 2) перезапись файла\n>>> ";
		cin >> _n;
		if (_n == 1) {
			strcpy_s(opt, "ab");
		}
		else {
			strcpy_s(opt, "wb");
		}
		cout << "Введите следующие данные:\n";
		cout << right << setw(40) << setfill(' ') << "номер студенческого билета : ";
		cin >> studID;
		cout << right << setw(40) << "фамилия студента : ";
		cin >> surname;
		cout << right << setw(40) << "код предмета : ";
		cin >> subjectID;
		cout << right << setw(40) << "название предмета : ";
		cin >> subjectName;
		while (true) {
			cout << right << setw(40) << "оценка : ";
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
		cout << endl << left << setw(119) << setfill('_') << "________________OUTPUT_MODE_";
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

		cout << endl << left << setw(119) << setfill('_') << "_______________EDIT_MODE_";
		cout << endl << endl;

		cout << right << setw(40) << setfill(' ') << "введите номер студенческого билета : ";
		cin >> studID;
		cout << right << setw(40) << setfill(' ') << "введите код предмета : ";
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

	double GPA(int argID = 0, bool _is = false) {
		int _eof;
		int _id;
		int _point;
		int sum = 0;
		int count = 0;
		double result = 0;

		if (!_is) {
			cout << endl << left << setw(119) << setfill('_') << "________________GPA_MODE_";
			cout << endl << endl;
			cout << right << setw(40) << setfill(' ') << "введите код предмета : ";
			cin >> subjectID;
		}
		else {
			subjectID = argID;
		}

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

		if (!_is) {
			cout << right << setw(40) << setfill(' ') << "средний балл (GPA) по предмету : " << result << endl;
		}

		return result;
	}

	void outVedomost() {
		int _eof;
		int _id;

		cout << endl << left << setw(119) << setfill('_') << "________________OUT_VEDOMOST_MODE_";
		cout << endl << endl;

		cout << right << setw(40) << setfill(' ') << "введите код предмета : ";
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

class Uspevaemost : public Vedomost, public UspevaemostInterface {
public:
	void start() {
		int t;
		while (true) {
			cout << "\nВыберите режим взаимодейтсвия: \n";
			cout << " 1) добавление\n";
			cout << " 2) вывод\n";
			cout << " 3) редактирование\n";
			cout << " 4) средний балл\n";
			cout << " 5) ведомость по коду предмета\n";
			cout << " 6) сданные студентом экзамены\n";
			cout << " 7) список студентов\n";
			cout << " 8) список предметов\n";
			cout << " 9) список предметов и их среднего балла\n";
			cout << " 10) список студентов и их среднего балла\n";
			cout << " 11) список претендентов на стипендию\n";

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
				this->GPA();
				break;
			case 5:
				this->outVedomost();
				break;
			case 6:
				this->outExams();
				break;
			case 7:
				this->outStudentsList();
				break;
			case 8:
				this->outSubjectsList();
				break;
			case 9:
				this->outSubjectsGPA();
				break;
			case 10:
				this->outStudentsGPA();
				break;
			case 11:
				this->outStudentsGPA(true);
				break;
			default:
				cout << "Неверные данные!";
				break;
			}
		}
	}

	void outExams() {
		int _eof;
		int _id;

		cout << endl << left << setw(119) << setfill('_') << "________________OUT_EXAMS_";
		cout << endl << endl;

		cout << right << setw(40) << setfill(' ') << "введите код студента : ";
		cin >> studID;
		cout << endl;

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			cout << setw(20) << left << setfill(' ') << "Subject ID";
			cout << setw(30) << left << setfill(' ') << "Subject name";
			cout << setw(20) << left << setfill(' ') << "Point" << endl << endl;

			fseek(file, 0, SEEK_END);
			_eof = ftell(file);
			fseek(file, 0, SEEK_SET);

			while (ftell(file) != _eof) {
				fread(&_id, sizeof(int), 1, file);
				if (_id == studID) {
					fseek(file, sizeof(char) * 20, SEEK_CUR);
					fread(&subjectID, sizeof(int), 1, file);
					fread(&subjectName, sizeof(char), 20, file);
					fread(&point, sizeof(int), 1, file);

					cout << setw(20) << left << setfill(' ') << subjectID;
					cout << setw(30) << left << setfill(' ') << subjectName;
					cout << setw(20) << left << setfill(' ') << point << endl;
				}
				else {
					fseek(file, sizeof(int) * 2 + sizeof(char) * 20 * 2, SEEK_CUR);
				}
			}
		}
		fclose(file);
		cout << endl << left << setw(119) << setfill('_') << "_" << ends << endl;
	}

	void outStudentsList() {
		int _eof;
		map <int, string> StudMap;
		map <int, string> ::iterator it;

		cout << endl << left << setw(119) << setfill('_') << "________________STUDENTS_";
		cout << endl << endl;

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			cout << setw(20) << left << setfill(' ') << "ID";
			cout << setw(30) << left << setfill(' ') << "Surname" << endl << endl;

			// Length of file
			fseek(file, 0, SEEK_END);
			_eof = ftell(file);
			fseek(file, 0, SEEK_SET);

			while (ftell(file) != _eof) {
				fread(&studID, sizeof(int), 1, file);
				fread(&surname, sizeof(char), 20, file);
				StudMap.insert(pair<int, string>(studID, surname));
				fseek(file, sizeof(int) * 2 + sizeof(char) * 20, SEEK_CUR);
			}

			StudMap.value_comp();
			it = StudMap.begin();

			for (int i = 0; i < StudMap.size(); i++) {
				cout << setw(20) << left << setfill(' ') << it->first;
				cout << setw(30) << left << setfill(' ') << it->second << endl;
				it++;
			}

		}
		fclose(file);
		cout << endl << left << setw(119) << setfill('_') << "_" << ends << endl;
	}

	void outSubjectsList() {
		int _eof;
		map <int, string> SubjMap;
		map <int, string> ::iterator it;

		cout << endl << left << setw(119) << setfill('_') << "________________SUBJECTS_";
		cout << endl << endl;

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			cout << setw(20) << left << setfill(' ') << "Subject ID";
			cout << setw(30) << left << setfill(' ') << "Subject name" << endl << endl;

			// Length of file
			fseek(file, 0, SEEK_END);
			_eof = ftell(file);
			fseek(file, 0, SEEK_SET);

			while (ftell(file) != _eof) {
				fseek(file, sizeof(int) + sizeof(char) * 20, SEEK_CUR);
				fread(&subjectID, sizeof(int), 1, file);
				fread(&subjectName, sizeof(char), 20, file);
				SubjMap.insert(pair<int, string>(subjectID, subjectName));
				fseek(file, sizeof(int), SEEK_CUR);
			}

			SubjMap.value_comp();
			it = SubjMap.begin();

			for (int i = 0; i < SubjMap.size(); i++) {
				cout << setw(20) << left << setfill(' ') << it->first;
				cout << setw(30) << left << setfill(' ') << it->second << endl;
				it++;
			}

		}
		fclose(file);
		cout << endl << left << setw(119) << setfill('_') << "_" << ends << endl;
	}

	void outSubjectsGPA() {
		int _eof;
		int currentPos;
		map <int, string> SubjMap;
		map <int, string> ::iterator it;
		map <int, double> GPAMap;
		map <int, double> ::iterator subIt;

		cout << endl << left << setw(119) << setfill('_') << "________________SUBJECTS_";
		cout << endl << endl;

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			cout << setw(20) << left << setfill(' ') << "Subject ID";
			cout << setw(30) << left << setfill(' ') << "Subject name";
			cout << setw(20) << left << setfill(' ') << "GPA" << endl << endl;

			// Length of file
			fseek(file, 0, SEEK_END);
			_eof = ftell(file);
			fseek(file, 0, SEEK_SET);

			while (ftell(file) != _eof) {
				fseek(file, sizeof(int) + sizeof(char) * 20, SEEK_CUR);
				fread(&subjectID, sizeof(int), 1, file);
				fread(&subjectName, sizeof(char), 20, file);
				SubjMap.insert(pair<int, string>(subjectID, subjectName));
				fseek(file, sizeof(int), SEEK_CUR);
			}
		}
		fclose(file);
		it = SubjMap.begin();

		for (int i = 0; i < SubjMap.size(); i++) {
			GPAMap.insert(pair<int, double>(it->first, GPA(it->first, true)));
			it++;
		}

		it = SubjMap.begin();
		subIt = GPAMap.begin();

		for (int i = 0; i < SubjMap.size(); i++) {
			cout << setw(20) << left << setfill(' ') << it->first;
			cout << setw(30) << left << setfill(' ') << it->second;
			cout << setw(20) << left << setfill(' ') << subIt->second << endl;
			it++;
			subIt++;
		}
		cout << endl << left << setw(119) << setfill('_') << "_" << ends << endl;
	}

	void outStudentsGPA(bool isGrands = false) {
		int _eof, index = 0;
		double sum = 0, xPoint = X;
		map <int, string> SubjMap;
		map <int, string> ::iterator it;
		map <int, double> PointsMap;
		map <int, double> ::iterator subIt;

		if (isGrands) {
			cout << endl << left << setw(119) << setfill('_') << "________________STUDENTS_GRANDS_";
			cout << endl << left << "          min GPA = " << xPoint << endl;
		}
		else {
			cout << endl << left << setw(119) << setfill('_') << "________________STUDENTS_GPA_";
			cout << endl << endl;
		}

		FILE* file;
		fopen_s(&file, "Data.dat", "rb");

		if (file) {
			cout << setw(20) << left << setfill(' ') << "ID";
			cout << setw(30) << left << setfill(' ') << "Surname";
			cout << setw(20) << left << setfill(' ') << "StudGPA" << endl << endl;

			// Length of file
			fseek(file, 0, SEEK_END);
			_eof = ftell(file);
			fseek(file, 0, SEEK_SET);

			while (ftell(file) != _eof) {
				fread(&studID, sizeof(int), 1, file);
				fread(&surname, sizeof(char), 20, file);
				SubjMap.insert(pair<int, string>(studID, surname));
				fseek(file, sizeof(int) + sizeof(char) * 20, SEEK_CUR);
				fread(&point, sizeof(int), 1, file);
			}

			it = SubjMap.begin();
			for (int i = 0; i < SubjMap.size(); i++) {
				fseek(file, 0, SEEK_SET);
				sum = 0;
				index = 0;
				while (ftell(file) != _eof) {
					fread(&studID, sizeof(int), 1, file);
					fseek(file, sizeof(int) + sizeof(char) * 20 * 2, SEEK_CUR);
					if (studID == it->first) {
						fread(&point, sizeof(int), 1, file);
						sum += point;
						index++;
					}
					else {
						fseek(file, sizeof(int), SEEK_CUR);
					}
				}
				PointsMap.insert(pair<int, double>(it->first, sum / (index * 1.0)));
				it++;
			}
		}
		fclose(file);

		it = SubjMap.begin();
		subIt = PointsMap.begin();

		for (int i = 0; i < SubjMap.size(); i++) {
			if (subIt->second >= xPoint) {
				cout << setw(20) << left << setfill(' ') << it->first;
				cout << setw(30) << left << setfill(' ') << it->second;
				cout << setw(20) << left << setfill(' ') << subIt->second << endl;
			}
			subIt++;
			it++;
		}
		cout << endl << left << setw(119) << setfill('_') << "_" << ends << endl;
	}
};

int main()
{
	setlocale(LC_ALL, "RUS");
	setlocale(LC_NUMERIC, "ENG");
	Uspevaemost Us;
	Us.start();
}