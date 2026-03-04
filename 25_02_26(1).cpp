#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Employee {
    public:
        string _name;
        Employee(string name, int salary) {
            _name = name;
            _salary = salary;
        }
        Employee() {}
    private:
        int _salary;
    public:
    int getSalary() {
        return _salary;
    }
    void setSalary(int salary) {
        _salary = salary;
    }
};

int allPay(vector<Employee> employees) {
    int sum = 0;
    for (auto emp : employees) 
        sum += emp.getSalary();
   return sum;      
}

void maxSalary(vector<Employee> employees) {
    int max = 0;
    string name = "";
    for (auto emp : employees) {
        if (emp.getSalary() > max) {
            max = emp.getSalary();
            name = emp._name;
        }
    }
    cout << "Максимальная зарплата: " << max << " " << name << endl;
}

int main() {
    vector<Employee> employees;
    Employee employes1("Алиса", 1000);
    employees.push_back(employes1);
    Employee employes2("Дима", 2000);
    employees.push_back(employes2);
    Employee employes3("Виктор", 3000);
    employees.push_back(employes3);

    cout << allPay(employees) << endl;
    maxSalary(employees);
    return 0;
}