#include "employee.h"
int main() {
    cout << "TechSolutions Employee Management " << endl;
// DYNAMIC OBJ 
    Employee* e1 = new Employee("SMAHA", 106, 10000);
    e1->display();
    e1->saveToFile();

    cout << "Demonstrating Deep Copy" << endl;
    Employee e2 = *e1;

    cout << "Before change:" << endl;
    e1->display();
    e2.display();

    cout << "Updating original employee salary" << endl;
    e1->updateSalary(20000);

    cout << "After change:" << endl;
    cout << "Original Employee:" << endl;
    e1->display();

    cout << "Copied Employee (Deep Copy):" << endl;
    e2.display();
    Employee::showCount();
    delete e1;
    Employee::showCount();

    cout << "Data saved " << endl;
    return 0;
}
