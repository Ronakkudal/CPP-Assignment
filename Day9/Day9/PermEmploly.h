// PermEmployee.h (Child class 1)
#ifndef PERMEMPLOYEE_H
#define PERMEMPLOYEE_H

#include "Employeeploly.h"

class PermEmployee : public Employee {
public:
    double bonus;
    int no_of_exp;

    PermEmployee(std::string name, int employeeId, double bonus, int no_of_exp)
        : Employee(name, employeeId), bonus(bonus), no_of_exp(no_of_exp) {}

    void CalculateSalary() { //removed override
        salary = bonus;
    }

    void SetBonus(double newBonus){
        bonus = newBonus;
    }

    void SetNoOfExp(int newNoOfExp){
        no_of_exp = newNoOfExp;
    }

    void Display() { //removed override
        Employee::Display();
        std::cout << ", Bonus: " << bonus << ", Years of Experience: " << no_of_exp;
    }
};

#endif // PERMEMPLOYEE_H
