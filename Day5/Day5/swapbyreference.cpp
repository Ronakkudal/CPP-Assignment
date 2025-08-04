#include<iostream>
using namespace std;
void swapNumbers(int *n1, int *n2);
int main()
{
	cout<<"\nEnter two number to be swapped: ";
	int a,b;
	cin>>a>>b;
	swapNumbers(&a,&b);
	cout<<"\n First number a is: "<<a;
	cout<<"\n Second number b is : "<<b;


	return 0;
}

void swapNumbers(int *n1, int *n2)
{
	int temp;
	temp = *n1;
	*n1=*n2;
	*n2=temp;
}
