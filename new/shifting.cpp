#include<iostream>
using namespace std;
const int MAX=100;
void input(int arr[],int n)
{	
	cout<<"enter the siize of array :";
	cin>>n;
	cout<<"enter the elements of array :";
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
}
void right(int arr[],int n)
{
	int rs;
	cout<<"enter the number of times you want to shift the array to right :";
	cin>>rs;
	
	for(int i=0;i<rs;i++)
	{
		int temp=arr[n-1];
		for(int j=n-1;j>0;j--)
		{
			arr[j]=arr[j-1];
		}
		arr[0]=temp;
	}
	
}
void output(int arr[],int n)
{
	for(int i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	} 
}
int main()
{
	int max,n;
	int arr[MAX];
	input(arr,n);
	right(arr,n);
	output(arr,n);
	return 0;
}
