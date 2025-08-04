#include<iostream>
using namespace std;
void swaper(int 
	
	&a,int &b);
int main(){
	int a,b;
	//temp=0;
	cout<<"\nEnter the two numbers you want to swap: \n";
	cin>>a>>b;
	swaper(a,b);
	cout<<"\n Numbers have been swapped: \n"<<a<<" "<<b<<endl;
}

void swaper(int &a,int &b){
int temp=0;
temp=a;
a=b;
b=temp;
//cout<<"\n Numbers have been swapped: \n"<<a<<" "<<b<<endl;
}
