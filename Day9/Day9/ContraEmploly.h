// ContractEmployee.h (Child class 2)
#ifndef CONTRACTEMPLOYEE_H
#define CONTRACTEMPLOYEE_H

#include "Employeeploly.h"

class ContractEmployee : public Employee {
public:
    double bonus;
    int no_of_years;

    ContractEmployee(std::string name, int employeeId, double bonus, int no_of_years)
        : Employee(name, employeeId), bonus(bonus), no_of_years(no_of_years) {}

    void CalculateSalary() { //removed override
        salary = bonus;
    }

    void SetBonus(double newBonus){
        bonus = newBonus;
    }
    void SetNoOfYears(int newNoOfYears){
        no_of_years = newNoOfYears;
    }

    void Display() { //removed override
        Employee::Display();
        std::cout << ", Bonus: " << bonus << ", Years on Contract: " << no_of_years;
    }
};

#endif // CONTRACTEMPLOYEE_H
