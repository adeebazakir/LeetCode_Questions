#include<iostream>
using namespace std;

int IndexOfLargestElement(int array[],int size)
{
	int max=INT_MIN;
	int index=-1;
	for(int i=0;i<size;i++)
	{
		if(array[i]>max)
		{
			max=array[i];
			index=i;
		}
	}
	return index;
}
int changeMaxElement(int array[],int size,int indexlargest)
{
	int largestElement=array[indexlargest];
	for(int i=0;i<size;i++)
	{
		if(array[i]==largestElement)
		{
			array[i]=-1;
		}
	}
}
int main()
{
	int arr[5];
	for(int i=0;i<5;i++)
	{
		cin>>arr[i];
	}
	int indexOfLargest=IndexOfLargestElement(arr,5);
	changeMaxElement(arr,5,indexOfLargest);
	for(int i=0;i<5;i++)
	{
		cout<<arr[i]<<" ";
	}
	cout<<endl;
	int secindex=IndexOfLargestElement(arr,5);
	cout<<arr[secindex];
	cout<<endl;
	
	
	//second method
	cout<<"second method"<<endl;
	int max=arr[0],secmax=INT_MIN;
	for(int i=1;i<5;i++)
	{
		if(arr[i]>max)
		{
			max=arr[i];
		}
	}
	for(int i=0;i<5;i++)
	{
		if(arr[i]>secmax && arr[i]!=max)
		{
			secmax=arr[i];
		}
	}
	cout<<"max and second max are "<<max<<","<<secmax;
}
