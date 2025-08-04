
#include<iostream>
#include<string>
#include<cstring>
using namespace std;

struct Student
{
	string name;
	char Rollno[10];//unique identifier
	int age;
	char gender[10];
};

void Accept(Student* const s)
{
	cout<<"\n Please enter the details of the student.\n";
	cout<<"\nName: ";.

	
	cin>>s->name;
	cout<<"\nRoll Number: ";
	cin>>s->Rollno;
	cout<<"\nAge: ";
	cin>>s->age;
	cout<<"\nGender of the student:";
	cin>>s->gender;
}
void Display(const Student* const s)
{
	
	cout<<"\nName: ";
	cout<<s->name;
	cout<<"\nRoll Number: ";
	cout<<s->Rollno;
	cout<<"\nAge: ";
	cout<<s->age;
	cout<<"\nGender of the student:";
	cout<<s->gender;
}

void sortStudArr(Student s[], int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(strcmp(s[j].Rollno, s[j+1].Rollno)>0){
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
       for(int i=0;i<n;i++){
	       Accept(&s[i]);
       }


         sortStudArr(s,n);
											
		 cout<<"\n Sorted Students acc to Roll No :\n";

	//printing Students data
	 for(int i=0;i<n;i++){
		Display(&s[i]);	
 	 }
		
	return 0;
}





void sortedStudArray(student s[],int n){
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++)[
			if(strcmp(s[j].Rollno, s[j+1].Rollno)>0){
				Student temp = s[j];
				s[j]=s[j+1];
				s[j+1]=s[j];
			}
		]
	}
}