#include<iostream>
using namespace std;
#define AREASQU(S) S*S
//int areaOfSquare(int s);
#define AREARECT(L, B) L*B
#define AREACIRC(R) R*R*PI
//int areaOfRectangle(int l, int b);
//float areaOfCircle(int r);
#define PI 3.14
int main()
{
	cout<<"\n Choose the shape you want to get area for from the following numbers: \n"<<"1. Square\n 2. Rectangle \n 3. Circle\n";
	int n;
	cin >> n;
	switch(n){
		case 1: {
				cout<<"\nEnter the length of side of square:\n";
				int 
				cin>>s;
				cout<<"\nArea of square is: "<<AREASQU(s)<<endl;
			}
			break;
		case 2: {
				cout<<"\nEnter the length and breadth of rectangle:\n";
                                int l,b;
                                cin>>l>>b;
                                cout<<"\nArea of rectangle is: "<<AREARECT(l,b)<<endl;
			}
			break;
		case 3: {
                                cout<<"\nEnter the radius of circle:\n";
                                int r;
                                cin>>r;
                                cout<<"\nArea of circle is: "<<AREACIRC(r)<<endl;
                        }
                        break;
		default : cout<<"\n Wrong input please enter from the given options. \n";

		return 0;
	}

}
/*int areaOfSquare(int s)
{
	return s*s;
}

int areaOfRectangle(int l, int b)
{
	return l*b;
}
float areaOfCircle(int r)
{
	return pi*r*r ;
}
*/
