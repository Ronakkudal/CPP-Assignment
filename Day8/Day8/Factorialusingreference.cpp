#include<iostream>
using namespace std;
int fact(const int& n);
int main()
{
	cout<<"\n Enter the number for factorial : \n";
	int num;
	cin>>num;

	 for( int i =1; i<=num;i++){
		 cout<<" "<<fact(i);
	 }
	 cout<<"\n";
	 return 0;
}
 int fact(const int& n) {
	 if(n==0 || n==1 ){
		 return 1;
	 }
	 return fact(n-1)*n;
 }
