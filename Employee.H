#pragma once
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int id;
    float* salary;                     
    static int employeeCount;      
    static const string companyName; 

public:
    //CONS
    Employee(string n, int i, float s);
    //COPY CONS
    Employee(const Employee& e);
    //DES
    ~Employee();
    // DISPLAY DATA
    void display() const;
    // STATIC
    static void showCount();
    //UPDATE SALARY
    void updateSalary(float s);
    // SAVE DATA
    void saveToFile() const;
};
