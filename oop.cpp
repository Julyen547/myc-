#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;


struct Man {
    int rost;
    int ves;
} ;

struct MyTime {
    int minmetro;
    int minel;
    int hourmetro;
    int hourel;
};

struct student {
    string name;
    string group;
    int marks[10]; 
}


int main() {
    MyTime Tyurina{30, 35, 5, 1};

    const char str = "Yulia";
    

    // Man man1;
    // man1.rost = 180;
    // man1.ves = 90;

    // Man man2;
    // man2.rost = 170;
    // man2.ves = 80;

    // Man man2{195, 90};

    // Man* pman = new Man();
    // (*pman).rost = 188;
    // (*pman).ves = 88;
    // pman->rost= 177;
    // delete pman;



    return 0;
}