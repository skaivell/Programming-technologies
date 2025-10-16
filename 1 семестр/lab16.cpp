#include <iostream>
using namespace std;

string t1(string str) {
    string s1 = "";
    int count = 0;
    for (int i = 0; i < str.size(); i++) {
        if (count == 0 && str[i] == '\\') {
            count++;
        }
        else if (count == 1 && str[i] == '\\') {
            count++;
            i = str.size();
        }
        else if (count == 1) {
            s1 += str[i];
        }
    }
    if (count == 1) {
        return "\\";
    }
    return s1;
}

string t2(string str, int k) {
    string alph = "abcdefghijklmnopqrstuvwxyz";
    string ALPH = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string rez = str;

    for (int i = 0; i < str.length(); i++) {
        for (int j = 0; j < alph.length(); j++) {
            if (str[i] == alph[j]) {
                if (j + k < 26) {
                    rez[i] = alph[j + k];
                }
                else {
                    rez[i] = alph[j - 26 + k];
                }
            }
            else if (str[i] == ALPH[j]) {
                if (j + k < 26) {
                    rez[i] = ALPH[j + k];
                }
                else {
                    rez[i] = ALPH[j - 26 + k];
                }
            }
        }
    }
    return rez;
}

string t3(string str, int k) {
    string alph = "abcdefghijklmnopqrstuvwxyz";
    string ALPH = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string rez = str;

    for (int i = 0; i < str.length(); i++) {
        for (int j = 0; j < alph.length(); j++) {
            if (str[i] == alph[j]) {
                if (j - k < 0) {
                    rez[i] = alph[26 + (j - k)];
                }
                else {
                    rez[i] = alph[j - k];
                }
            }
            else if (str[i] == ALPH[j]) {
                if (j - k < 0) {
                    rez[i] = ALPH[26 + (j - k)];
                }
                else {
                    rez[i] = ALPH[j - k];
                }
            }
        }
    }
    return rez;
}

bool t4(string str) {
    int len = str.size() - 1;
    for (int i = 0; i < str.size(); i++) {
        if (str[i] != str[len - i]) {
            return false;
        }
    }
    return true;
}

int main()
{
    setlocale(LC_ALL, "RUS");
    while (true) {
        int Nomer, K;
        string str;
        cout << "Введите номер задания: ";
        cin >> Nomer;
        cout << "Введите строку: ";
        cin >> str;
        switch (Nomer) {
        case 1: 
            cout << "Результат: " << t1(str) << endl;
            break;
        case 2:
            cout << "Введите K (0<K<10): ";
            cin >> K;
            cout << "Результат: " << t2(str,K) << endl;
            break;
        case 3:
            cout << "Введите K (0<K<10): ";
            cin >> K;
            cout << "Результат: " << t3(str, K) << endl;
            break;
        case 4: 
            cout << "Результат: " << t4(str) << endl;
            break;
        default:
            cout << "Ошибка\n";
            break;
        }
   }
}
