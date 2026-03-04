#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// сумма двух элемнтов
int sum(int a, int b) {
    return a + b;
}


// сумма массива
int sum(int* arr, int size){
    int _sum = 0;
    for (int i = 0; i < size; i++)
        _sum = _sum + arr[i];
    return _sum;
}


// привабление к переменой 10
int add(int x){
    x = x + 10;
    return x;
}


// прибавление к переменной 10
int add(int* px){
    *px = *px + 10;
    return *px;
}


// присвоение ф=переменной 10
int f (){
    int a = 10;
    return a;
}


// функция смены местами переменных
int swap(int& a, int& b) {
    int c = a;
    a = b;
    b = a;
}

// ооой бляяяяяя
int max(int* arr, int size){
    int _sum = 0;
    for (int i = 0; i < size; i++)
        _sum = _sum + arr[i];
    return _sum;
}

int main() {

    int arr []{1, 2, 3, 4, 5, 1, 2, 3, 4, 5, 6, 7};
    int a  = 24;
    int& b = a;
    cout << b << endl << add(a) ; 
    b = b+10;
    int x = 10;
    // int * px = &x;
    // int y = *px;
    int r = sum(10, 20);
    cout << r; 

    
    int y = add(x);
    cout << endl << y;
    return 0;
}