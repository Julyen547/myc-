#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    double sum = 0; 
    int n = 10;
    double y;
    cout << setfill('-') << setw(28)<<"-"<<endl << setfill(' ');
    cout << right << setw(5) << "x" << "|" << right << setw(10) << "S" << "|" << right << setw(10) << "Y" << "|" << endl; 
    cout << setfill('-') << setw(28)<<"-"<< endl << setfill(' ');

    for(double i = 0.1 ; i <= 0.8; i = i + 0.1) {
        sum = 0;
        y = i * std::atan(i) - std::log(std::sqrt(1 + i * i));

        for(int j = 1; j <= 10; j++){
            sum = sum + pow((-1), (j+1))*((pow(i, (2*j)))/((2*j)*(2*j-1)));  
        }
            cout << right << setw(5) << fixed << showpoint << setprecision(1) << i << "|" << right << setw(10) << fixed << showpoint << setprecision(6) << sum << "|" << right << setw(10) << fixed << showpoint << setprecision(6) << y << "|" << endl; 
    }
    cout << setfill('-') << setw(28)<<"-"<< endl << setfill(' ');
}
