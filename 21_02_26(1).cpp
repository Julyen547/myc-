#include <iostream>
#include <stdlib.h>
#include <stdio.h>
#include <iomanip>
#include <cmath>

using namespace std;

class Group {
public:
    Group(string name = " ", int count = 15) {
        _name = name;
        _count = count;
    }
// геттер и сеттер для названия
    string getName() {
        return _name;
    }
    void setName(string name) {
        _name = name;
    }
// геттер и сеттер для количества
    int getCount() {
        return _count;
    }
    void setCount(int count) {
        _count = count;
    }
private:
    string _name;
    int _count;
};

class Student {
public:
    Student(string name, Group group, int age) {
        _name = name;
        _group = group;
        _age = age;
    }
    string _name;
    Group _group;
    int getAge() {
        return _age;
    }
    void setAge(int age) {
        _age = age;
    }
private:
    int _age; 
};

int main() {
    
    Student student1("Yulia", Group("tip63", 20), 20);

    cout << student1._name << " " << student1.getAge() << " " << student1._group.getName() << " " << student1._group.getCount() << endl;

    return 0;
}