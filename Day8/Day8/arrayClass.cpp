#include<iostream>
using namespace std;

class Array {

private:
	int *p;
	int size;

public:

	Array(int size):size(size) ,p(new int[size])  {
	cout<<"\n Parameterized constructor is called creating an array of size: "<<this->size<<endl;
}
	
	void Accept(){
		//this->size = s;
		this->p = new int[this->size];
		cout<<"\nEnter the values for array";
		for(int i =0;i<this->size;i++){
			cin>>*(p + i);
		}
	}
	
	void Display(){
		cout<<"\nThe elements are: ";
		for(int i = 0; i <this->size; i++){
			cout<<"\t"<< *(p +i);
			}
		cout<<endl;		
	}
	
	~Array()
	{	cout<<"\nNow destroying the array.";	
		delete []p;
	}

};

int main()
{
	Array a(3);
	a.Accept();
	a.Display();
	return 0;
}
