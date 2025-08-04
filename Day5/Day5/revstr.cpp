#include<iostream>
#include<string>
using namespace std;
void reverseString(string &str,int i,int j)
{
	if(i==j)
		return;
	else if(j<i)
		return;
	char temp;
	temp=str[i];
	str[i]=str[j];
	str[j]=temp;
	reverseString(str,i+1,j-1);
}
int main()
{	
	cout<<"\n Enter a string: ";
	string str;
	cin>>str;
	int j=str.size();
	//cout<<"    Length of string is "<<j<<endl;
	reverseString(str,0,j-1);
	cout<<endl<<str<<endl;
	return 0;
}
