#include<iostream>
using namespace std;

int main()
{
	char c ;
	cout<<"\nEnter the char \n";
	cin>>c;
	int ch=c;
	if(ch>=65 && ch<=91){
		cout<<"\nThe char is in upper case\n";
	}
	else if(ch>=97 && ch<=123){
		cout<<"\nChar is in lower case\n";
	}
	else{
		cout<<"\nBhai char dalna\n";
	}
	return 0;

}
