#include<iostream>
using namespace std;

int main(){
	cout<<"\n Enter the number and what power to raise it to: \n";
	int n,p;
	cin>>n>>p;
	if(p==0){
		return 1;
	}
	int ans=n;
	for(int i=1;i<p;i++){
		ans=ans*n;
	}
	cout<<"\n The result is: "<<ans<<endl;
	return 0;
}
