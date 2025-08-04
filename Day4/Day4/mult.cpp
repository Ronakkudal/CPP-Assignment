#include<iostream>
using namespace std;
void multiplybyTwo(int *a,int size)
{
	for(int i=0;i<size;i++)
	{
		cout<<a[i]*2<<" ";
	}
}
int main(){
        cout<<"\nEnter number of elements\n";
	int num;
	cin>>num;
	int arr[num];
	for(int i=0;i<num;i++)
	{
		cin>>arr[i];
	}u
	multiplybyTwo(arr,num);
	return 0;
}
