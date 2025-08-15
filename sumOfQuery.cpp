//Given an array with 1-based indexing, With Q queries..Finf the sum between l and r in the array.

#include<iostream>
using namespace std;

int sumOfQuery(int arr[],int size,int lower,int high)
{
	int sum=0;
	for(int i=lower-1;i<high;i++)
	{
		sum+=arr[i];
	}
	return sum;
}
int main()
{
	int array[10]={1,2,3,4,5,6,7,8,9,10};
	int query=3;
	int l,r;
	for(int i=1;i<=3;i++)
	{
		cout<<"enter values for your query no. "<<i<<endl;
		cin>>l>>r;
		cout<<sumOfQuery(array,10,l,r);
		cout<<endl;
	}
}
