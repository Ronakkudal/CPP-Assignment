#include<iostream>
using namespace std;
	int main(){
		int n;
		cout<<"\n Enter the number :\n";
		cin>>n;
		char** arr = new char*[n];
		
		
		for(int i=0;i< n; i++){
			arr[i]=new char[n];
		}

		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				arr[i][j]=' ';
			}
		}
		for(int i =0;i<n;i++){
			for(int j=0;j<n;j++){
				if(i==0||j==0||i==n-1||j==n-1){
					arr[i][j]='*';
				}
			}
		}
			for(int i=0;i<n;i++){
				for(int j=0;j<n;j++){
					cout<<arr[i][j];
				}
				cout<<endl;
			}
		
		for(int i=0;i<n;i++){
			delete[] arr[i];
		}
		delete[] arr;
			return 0;
}
