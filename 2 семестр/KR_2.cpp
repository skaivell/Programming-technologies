// KR_2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;


template<typename Type, typename Type1>
Type *N(Type1 n ) {
    Type* mas = new Type[n];
    for (int i = 0; i < n;i++) {
        mas[i] = 0;
        cout << mas[i] <<" i = "<< i << endl;
    }
    return mas;
    

}
template<typename Type, typename Type1, typename Type2>
Type N2(Type1 *mas,Type2 n) {
    int sig = 1;
    mas[0] = 1;
    for (int i = 1; i < n;i++) {
        sig *= -1;
        mas[i] = sig * (4 * i / (i + 1.0));
       
    }
    for (int i = 0; i < n; i++) {
        cout << mas[i] << endl;
    }
}



template<typename Type, typename Type1, typename Type2, typename Type3, typename Type4>
Type N3(Type1* mas, Type2 n,Type3 &sum1,Type4 &co) {
    float sum = 0;
    for (int i = 0; i < n;i++) {
        if (mas[i]>0 && mas[i]<4) {
            sum += mas[i];
        }
        if (mas[i]<0 && mas[i]>-3) {
            co += 1;
            sum1 += mas[i];
        }
    }
    return sum;
}


int main()
{
    double *s = N<double, int>(5);
    float su = 0;
    int c = 0;
    cout << "ddd = " << &s << endl;
    N2<void, double, int>(s, 5);
   // cout<<"sum = " << fun3<float, double, int>(s, 5) << endl;
    cout<<"sum = " << N3<float, double, int,float,int>(s, 5,su,c) <<" sum1 = " << su<< " count = " << c << endl;



    int n = 5;
    double** mas = new double*[n];
    for (int i = 0; i < n; i++) {
        mas[i] = new double[n];

    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n;j++) {
            mas[i][j] = 2;
        
        }

    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << mas[i][j] << endl;
        }
        cout << endl;

    }
}

