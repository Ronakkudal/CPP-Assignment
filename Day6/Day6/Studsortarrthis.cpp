#include<iostream>
#include<string>
#include<cstring>
using namespace std;

struct Student
{	private:
	string name;
	char Rollno[10];//unique identifier
	int age;
	char gender[10];

	public:
	void Accept()
	{
		cout<<"\n Please enter the details of the student.\n";
		cout<<"\nName: ";
		cin>>this->name;
		cout<<"\nRoll Number: ";
		cin>>this->Rollno;
		cout<<"\nAge: ";
		cin>>this->age;
		cout<<"\nGender of the student:";
		cin>>this->gender;
	}
	void Display() const
	{
	
		cout<<"\nName: ";
		cout<<this->name;
		cout<<"\nRoll Number: ";
		cout<<this->Rollno;
		cout<<"\nAge: ";
		cout<<this->age;
		cout<<"\nGender of the student:";
		cout<<this->gender;
	}



	const char* getRollno() const
	{
		return Rollno;
	}
};






void sortStudArr(Student s[], int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(strcmp(s[j].getRollno(), s[j+1].getRollno())>0){
				Student temp = s[j];
				s[j]=s[j+1];
				s[j+1]=temp;
			}
		}
	}
}
	
int main()
{	
	cout<<"\n Enter number of students\n";
	int n;
	cin>>n;
	Student s[n];
	for(int i=0;i<n;i++)
       	{
	      s[i]. Accept();
       	}
	sortStudArr(s,n);
	cout<<"\n Sorted Students acc to Roll No :\n";
	//printing Students data
	for(int i=0;i<n;i++)
	 {
		s[i].Display();	
 	 }
	return 0;
}
