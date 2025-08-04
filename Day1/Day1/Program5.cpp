
#include<iostream>
using namespace std;
int area (int a, int b);
int main(){
	int len,br;
	 cout<<"\nEnter the Length & Breadth of the Rectangle :\n";
	 cin>>len>>br;
	 cout<<"\n Area of rectangle :"<<area(len , br);
}
int area(int a, int b){
	int area = a*b;
	return area;

}
