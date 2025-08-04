#include <string>
class Account {

private:
	unsigned int accNum; //unique identifier
	std::string name;
	double balance;
//	string accType;

public:
Account();
Account(std::string name, double balance);
//void Accept();
id Display() const;
void AddNewAcc(std::vostring name, double balance);
void DepositorWidthdraw(unsigned int accNum, double amount, bool isDeposit);
unsigned int getAccNum() const;
};







