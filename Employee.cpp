#include "employee.h"

int Employee::employeeCount = 0;
const string Employee::companyName = "TechSolutions";

Employee::Employee(string n, int i, float s) : name(n), id(i) {
    salary = new float(s);
    employeeCount++;
}
Employee::Employee(const Employee& e) {
    name = e.name;
    id = e.id;
    salary = new float(*(e.salary));
    employeeCount++;
}

// DES
Employee::~Employee() {
    delete salary;
    employeeCount--;
}
void Employee::display() const {
    cout << "Company: " << companyName << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Salary: " << *salary << endl;
}
void Employee::showCount() {
    cout << "Total Employees: " << employeeCount << endl;
}
void Employee::updateSalary(float s) {
    *salary = s;
}
void Employee::saveToFile() const {
    ofstream cout("employees.txt", ios::app);
    cout << "Company: " << companyName << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Salary: " << *salary << endl;
    cout << "---------------------------" << endl;
    cout.close();
}