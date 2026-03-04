 #include <iostream>
 #include <stdlib.h>
 #include <stdio.h>
 #include <iomanip>
 #include <cmath>

using namespace std;

int main() {
    // double height = 1.83;
    // double weight = 83.5;
    // printf("Hello", 10);
    // cout << setfill('-') << setw(25)<<"-"<<endl << setfill(' ');
    // cout << left << setw(20) << "Juli" << "|"; 
    // cout << right << setw(30) << fixed << setprecision(2) << height << "|" << endl;
    // cout << setfill('-') << setw(56) << "-" << endl << setfill(' ');


    // double sum = 1; 
    // double elem = 1;
    // double x = 1;
    // int count = 100;
    // for(int i = 1; i < count; i++) {
    //     elem = (x/i)*elem;
    //     sum = sum + elem;  
    // }

    // cout << std::setprecision(10)<<sum;
    // cout << endl;
    // cout << pow(3, 2);



    // int matrix[2][2] {{1,2},{3,4}};
    // for (size_t i = 0; i<2; i++) {
    //     for (size_t  j = 0; j<2; j++) {
    //         cout << matrix[i][j] << " ";
    //     }
    //  cout << endl;
    // }



    //     int matrix[2][2] {{1,2},{3,4}};
    //     for (size_t i = 0; i<2; i++) {
    //         for (size_t  j = 0; j<2; j++) {
    //             if (i == j) {
    //             cout << matrix[i][j] << " ";
    //         }
    //         }
    //     }
    // return 0;

        int y = 10;
    int * px = new int(10);
    delete px;
    px = nullptr;
    if (px != nullptr)
        cout << y << " " <<*px;
}
