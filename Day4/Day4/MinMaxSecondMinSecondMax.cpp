#include<iostream>
#include<climits>
using namespace std;
int maxFn(int a[],int s,int ogmax);
int minFn(int a[],int s,int ogmin);
int main()

{
	cout<<"\nEnter n for array: ";
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	int fmax=maxFn(arr,n,INT_MIN);
	int fmin=minFn(arr,n,INT_MAX);

	cout<<endl<<"Max number in the array is: "<<fmax;
	cout<<endl<<"Min number in the array is: "<<fmin;
	int smax=maxFn(arr,n,fmax);
	int smin=minFn(arr,n,fmin);
	cout<<endl<<"Second Max number in the array is: "<<smax;
	cout<<endl<<"Second Min number in the array is: "<<smin;
	return 0;
}
int maxFn(int a[], int s,int ogmax)
{

	int max=INT_MIN;
	for(int i=0;i<s;i++)
	{	if(a[i]==ogmax){
		      continue;
			  
			
			}
		if(a[i]>max)
		{
			max=a[i];
		}
	}
	return max;
}
int minFn(int a[], int s, int ogmin)
{

        int min=INT_MAX;
        for(int i=0;i<s;i++)
        {	if(a[i]==ogmin){
				       continue;
			       }
                if(a[i]<min)
                {
                        min=a[i];
                }
        }
        return min;
}


