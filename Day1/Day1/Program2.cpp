#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int a,b;
/*	cout<<"\nEnter the first number: \n";
       	cin>>a;
        cout<<"\nEnter the second number: \n";
	cin>>b;
	cout<<"Sum of the two integers is: "<< a + b << endl;
*/	
	cout<<"\n Enter first binary number: \n";
	cin>>a;
	cout<<"Enter second binary number: \n";
	cin>>b;
	//int asize=0;
	int i=0;
	int da = 0;
	while(a>0){
		da=da + (a%10)*pow(2,i);
		a=a/10;
		i++;
		//asize++;
		
	}
	cout<<"\n Decimal representation of a: "<<da<<endl;
	 int db = 0;
	 i=0;
        while(b>0){
                db=db + (b%10)*pow(2,i);
                b=b/10;
                i++;
               }
        cout<<"\n Decimal representation of b: "<<db<<endl;

	int sum = da + db;
	i=0;
	int bsum=0;
	while(sum>0){
		bsum= bsum + (sum%2)*pow(10,i); 
		sum=sum/2;
		i++;
	}

	cout<<"\n Sum of the two given binary numbers is: "<< bsum<<endl;	
	
	return 0;
}
