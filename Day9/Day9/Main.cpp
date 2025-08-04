// main.cpp
#include <iostream>
#include <vector>
#include "Employeeploly.h"
#include "PermEmploly.h"
#include "ContraEmploly.h"

int main() {
    std::vector<Employee*> employees;
    int choice;
    std::string name;
    int employeeId;
    double bonus;
    int years;

    while (true) {
        std::cout << "1. Add Permanent Employee\n2. Add Contract Employee\n3. Display Employees\n4. Exit\nEnter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            std::cout << "Enter Name: ";
            std::cin.ignore();
            std::getline(std::cin, name);
            std::cout << "Enter Employee ID: ";
            std::cin >> employeeId;
            std::cout << "Enter Bonus: ";
            std::cin >> bonus;
            std::cout << "Enter Years of Experience: ";
            std::cin >> years;
            employees.push_back(new PermEmployee(name, employeeId, bonus, years));
        } else if (choice == 2) {
            std::cout << "Enter Name: ";
            std::cin.ignore();
            std::getline(std::cin, name);
            std::cout << "Enter Employee ID: ";
            std::cin >> employeeId;
            std::cout << "Enter Bonus: ";
            std::cin >> bonus;
            std::cout << "Enter Years on Contract: ";
            std::cin >> years;
            employees.push_back(new ContractEmployee(name, employeeId, bonus, years));
        } else if (choice == 3) {
            for (Employee* employee : employees) {
                employee->CalculateSalary();
                employee->Display();
                std::cout << std::endl;
            }
        } else if (choice == 4) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }

    // Clean up memory
    for (Employee* employee : employees) {
        delete employee;
    }
    employees.clear();

    return 0;
}
