 #include <iostream>
 #include <stdlib.h>
 #include <stdio.h>
 #include <iomanip>
 #include <cmath>

using namespace std;

// int average(int* arr, int size){
//     int sum = 0;
//     for (int i = 0 ; i < size; i++)
//         sum += arr[i];
//     return sum/size;
// }

// int add10(int x){
//     x = x + 10;
// }

// int add10(int* x){
//     *x += 10;
//     return *x;
// }

// void add10(int& x){
//     *x += 10;
// }

void change(int& x){
    x += 10;
};

struct Group(){
    string name;
    int count;
};


int main() {
    // int x = 10;
    // int y = add10(x);
    // cout << x << " " << y << endl;
    // int arr[]{1, 2, 3, 4, 5};
    // int* parr = new int[4];
    // delete[] parr;
    int x = 10;
    change(x);
    cout << x << endl;
    int& y = x;
    y = 34;

    Group groups[]{{"tip63", 20}, {"tip64", 30}};
    for (int i = 0; i < size(groups); i++) {
        cout << groups[i].name << " " << groups[i].count << endl;
    };

    return 0;
}
