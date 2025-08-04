#include<iostream>
using namespace std;
int sumdigits(int n);
int main(){

	cout<<"\n Enter the 4 digit number: \n";
	int num;
	cin>>num;
	if(num<0){
		num=num*-1;
	}
	cout<<"\nSum of the 4 digits is: \n"<<sumdigits(num);
}

int sumdigits(int n)
{	int sum=0;
	while(n){
	sum = sum + n%10;
	n=n/10;
	}

	return sum;
}
