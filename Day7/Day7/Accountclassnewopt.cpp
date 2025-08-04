#include<iostream>
#include"Accountclassnewopt.h"
using namespace std;
static int counter=10000;
Account::Account():accNum(counter++), name(""), balance(0.0) {}
Account::Account(string name, double balance): accNum(counter++), name(name), balance(balance) {}

void Account::Display() const
{
cout<<"\n\tAccount for person name: "<<this->name<<" has a balance of: "<<this->balance<<" in the account number: "<<this->accNum<<endl;
}
 
void Account::AddNewAcc(string Name, double Bal) 
{		 
	Account(Name,Bal);
}
void Account::DepositorWidthdraw(unsigned int accNum, double amount, bool isDeposit) {
    if (this->accNum == accNum) {
        if (isDeposit) {
            balance += amount;
            cout << "Deposit of " << amount << " successful." << endl;
        } else {
            if (balance >= amount) {
                balance -= amount;
                cout << "Withdrawal of " << amount << " successful." << endl;
            } else {
                cout << "Insufficient funds." << endl;
	            }
	        }
	}
}
unsigned int Account::getAccNum() const {
    return accNum;
}
