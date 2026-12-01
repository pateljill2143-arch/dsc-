#include<iostream>
using namespace std;
int main()
{
	int max=100;
	int arr[max];
	int n,pos,val;
	cout<<"enter the size of array ";
	cin>>n;
	cout<<"enter the elements of array";
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	cout<<"enter the position u want to enter the element ";
	cin>>pos;
	if(pos<n)
	{
	
	cout<<"enter the value";
	cin>>val;
	
	
	for(int i=n-1;i>=pos;i--)
	{
		arr[i+1]=arr[i];
		
	}
	arr[pos]=val;
	n=n+1;
	for(int i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
}
else{
	cout<<"enter the position within the range";
}
}

