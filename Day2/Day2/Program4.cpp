

#include<iostream>
using namespace std;
int runSum(int n);
int main()
{
   cout<<"\nEnter the number :\n";
   int num;
   cin>>num;
   cout<<"\n The running sum of number is : "<<runSum(num)<<endl;
   return 0;
} 
  int runSum(int n){
	  if(n==1){
		  return 1;
	  }
	  return runSum(n-1)+n;
  }

