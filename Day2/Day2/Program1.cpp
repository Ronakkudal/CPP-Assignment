#include<iostream>
#include <cmath>
using namespace std;
int main()
{
	cout<<"\n Please enter a b and c of the quadratic equation where the genral exuation is ax^2 + bx + c = 0 \n";
      	int a,b,c;
	cin>>a>>b>>c;
	double d;
	d= b*b - 4*a*c;
	if (d>0){
		cout<<"\nRoots are real.\n";
		double root1,root2;
		root1= (-b-sqrt(d))/double(2*a);
		root2= (-b+sqrt(d))/double(2*
		cout<<"\nThe two roots are: "<<root1<<"  "<<root2<<endl;
	}
	else if (d==0){
		cout<<"\n Both roots are same.";
		double root=(double)-b/2*a;
		cout<<"\n The root is: "<<root<<endl;
	}
	else {
		cout<<"\n Roots are imaginary!\n";
	}
	return 0;
}	
	 	
