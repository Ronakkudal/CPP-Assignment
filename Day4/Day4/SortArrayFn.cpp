#include<iostream>
using namespace std;
void Bubble(int arr[], int size);
int main()
{
	cout<<"\n Enter n for array: ";
	int n;
	cin>>n;
	int ar[n];
	for(int i=0;i<n;i++)
	{
		cin>>ar[i];
	}
	Bubble(ar, n);
	cout<<endl;
	for(int i=0;i<n;i++)
	{
		cout<<ar[i]<<" "; 
	
	}


	return 0;
}
void Bubble(int arr[], int size)
{	int temp;
	for(int j=0;j<size;j++){
		
		for(int i=0;i<size-j;i++)
		{	
			if(arr[i]>arr[i+1])
			{
				temp=arr[i];
				arr[i]=arr[i+1];
				arr[i+1]=temp;
			}
		}
	}
}
