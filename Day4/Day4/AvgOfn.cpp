#include<iostream>
using namespace std;
float avg(int *a, int s);
int main(){
	cout<<"\nEnter the size of array \n";
       int num;
	cin>>num;
      int arr[num];
	for(int i=0;i<num;i++){
	  cin>>arr[i];
	}
     	cout<<"\nThe avgerage of number is :"<<avg(arr,num);
       return 0;

}
float avg(int *a, int s){
	 int sum=0;
	 for(int i=0;i<s;i++){
		 sum=sum+a[i];
	 }
	 return (float)sum/s;
}
