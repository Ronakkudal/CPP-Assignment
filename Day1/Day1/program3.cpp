#include <iostream>
#include <cmath>
using namespace std;
int main(){
	int P,r,t;
	cout<< "\n Enter the principal Amount :\n";
	cin>> P;
	cout<<"\n Enter the rate of interest : \n";
	cin>>r;
	cout<<"\n Enter the time duration in years :\n";
	cin>>t;

	double A =0;
        A= P *(pow((1+r/100.0),t));
	cout<<"Total amount with interest :" <<A;
	double CI = 0;
       CI = A-P ;
	cout<<"\n Total interest :"<<CI<<endl;
	return 0; 
}
