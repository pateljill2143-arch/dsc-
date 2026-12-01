#include<iostream>
using namespace std;
int main()
{
	int max=100;
	int arr[max];
	int pos,n,val;
	cout<<"enter the size of the array ";
	cin>>n;
	cout<<"enter the elements of array";
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
		
	}
	cout<<"enter the position of element u want to del ";
	cin>>pos;
	if(pos<n){
		for(int i=pos;i<n-1;i++)
		{
			arr[i]=arr[i+1];
		}
		n=n-1;
		for(int i=0;i<n;i++)
		{
			cout<<arr[i];
		}
	}
}
