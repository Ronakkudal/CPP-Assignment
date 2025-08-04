#include<iostream>

using namespace std;

template <typename A>
A add(A a, A b){
	return a + b;
}

template <typename S>
void swapper(S *a, S *b){
cout<<"\nBefore swapping :"<<*a<<" "<<*b<<" ";	
S temp = *a;
	*a = *b;
	*b = temp;
cout<<"\nAfter swapping :"<<*a<<" "<<*b<<" ";	
}

template <typename T>
T subtract(T a, T b){
	return a - b;
}
template <typename M>
M multi(M a, M b){
	return a * b;
}
template <typename A>
A divide(A a, A b){
	if(b!=0)
	return a / b;
	else 
	cout<<"\nDividing by 0 error.";
	return 0;
}


int main ()
{
	cout<<"\n\t"<< add(44.8765, 324.87654)<<endl;
	cout<<"\n\t"<< add(49, 32)<<endl;
	cout<<"\n\t"<< multi(4.000, 324.87654)<<endl;
	cout<<"\n\t"<< subtract(44.8765, 324.87654)<<endl;
	cout<<"\n\t"<< divide(44.8765, 0.00)<<endl;
	cout<<"\n\t"<< divide(8, 4)<<endl;
	int num1= 50,num2=100;
	double m1= 4;
	double m2 = 68.98; 
	swapper(&num1, &num2);
		cout<<"\n\t"<< multi(m1, m2)<<endl;
	cout<<"\n\t"<< divide(44.8765, 324.87654)<<endl;

	return 0;
}
