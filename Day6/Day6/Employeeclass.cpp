#include<iostream>
#include<string>
using namespace std;
class Employee
{	private:
	string name;
	string empNo;//unique identifier
	unsigned int salary;
	string dept;

	public:
	void Accept()
	{
		cout<<"\n Please enter the details of the employee.\n";
		cout<<"\nName: ";
		cin>>this->name;
		cout<<"\nEmployee Number: ";
		cin>>this->empNo;
		cout<<"\nSalary: ";
		cin>>this->salary;
		cout<<"\nDepartment of the employee:";
		cin>>this->dept;
	}
	void Display() const
	{
	
		cout<<"\nName: ";
		cout<<this->name;
		cout<<"\nEmployee Number: ";
		cout<<this->empNo;
		cout<<"\nSalary: ";
		cout<<this->salary;
		cout<<"\nDepartment of the employee:";
		cout<<this->dept;
	}
	const string getempNo() const
	{
		return empNo;
	}

	const int getsalary() const
	{
		return salary;
	}
	const string getname() const
	{
		return name;
	}
};
void sortEmpArr(Employee s[], int n){
	for(int i=0;i<n;i++){
		for(int j=0;j<n-i-1;j++){
			if(s[j].getempNo()>s[j+1].getempNo()){
				Employee temp = s[j];
				s[j]=s[j+1];
				s[j+1]=temp;
			}
		}
	}
}
	
void sortsalaryArr(Employee s[], int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(s[j].getsalary()>s[j+1].getsalary()){
				Employee temp = s[j];
				s[j]=s[j+1];
				s[j+1]=temp;
			}
		}
	}
}

void sortnameArr(Employee s[], int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(s[j].getname()>s[j+1].getname()){
				Employee temp = s[j];
				s[j]=s[j+1];
				s[j+1]=temp;
			}
		}
	}
}

int main()
{	
	cout<<"\n Enter number of Employees\n";
	int n;
	cin>>n;
	Employee s[n];
	for(int i=0;i<n;i++)
       	{
	      s[i].Accept();
       	}
	sortEmpArr(s,n);
	cout<<"\n Sorted Empoyees acc to Employee No :\n";
	//printing Employees data
	for(int i=0;i<n;i++)
	 {
		s[i].Display();	
 	 }

	sortsalaryArr(s,n);
	cout<<"\n Sorted Empoyees acc to salary :\n";
	//printing Employees data
	for(int i=0;i<n;i++)
	 {
		s[i].Display();	
 	 }

	sortnameArr(s,n);
	cout<<"\n Sorted Empoyees acc to Name :\n";
	//printing Employees data
	for(int i=0;i<n;i++)
	 {
		s[i].Display();	
 	 }

	return 0;
}
