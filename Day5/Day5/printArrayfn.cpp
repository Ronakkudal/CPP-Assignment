#include<iostream>
using namespace std;
void printArray(const int  arr[],int size)
{
	for(int i=0;i<size;i++)
	{
		cout<<arr[i]<<" ";
	}
	return;
}
int main()
{
	cout<<"\n Enter the number of elements for an array Student: ";
	int len;
	cin>>len;
	int stud[len];
	for(int i=0;i<len;i++)
	{
		cin>>stud[i];
	}
	printArray(stud,len);
	return 0;
}
