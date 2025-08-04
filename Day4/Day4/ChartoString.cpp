


#include<iostream>
using namespace std;

int main()
{
	cout<<"\nEnter the n char which you want to print\n";
         int n;
	 cin>>n;
        char ch[n];
	 for(int i=0;i<n;i++){
	 cin>>ch[i];
	}
	// ch[n+1]='\0';
	cout<<"The char  in string is :"<<ch<<endl;
	


	return 0;
}
