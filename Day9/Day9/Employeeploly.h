// Employeeploly.h (Base class)
#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
#include <iostream>

class Employee {
public:
    std::string name;
    int employeeId;
    double salary;

    Employee(std::string name, int employeeId) : name(name), employeeId(employeeId), salary(0.0) {}
    virtual ~Employee() {}

    virtual void CalculateSalary() = 0;
    virtual void Display() {
        std::cout << "Employee ID: " << employeeId << ", Name: " << name << ", Salary: " << salary;
    }
};

#endif // EMPLOYEE_H
