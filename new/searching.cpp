#include<iostream>
using namespace std;
int main()
{
	int max=100;
	int arr[max];
	int n,val;
	cout<<"enter the size of array";
	cin>>n;
	cout<<"enter the elements of array ";
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
		
	}
	cout<<"enter the element you want to search : ";
	cin>>val;
	bool found=false;
	for(int i=0;i<n;i++)
	{
		if(arr[i]==val)
		{
			cout<<"element found at index "<<i;
			found=true ;
		}
		
	}
	if(found==false)
	{
		cout<<"element not found";
	}
	
}
