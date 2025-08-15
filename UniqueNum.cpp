//find unique number from an array where elements are repeated twice

#include<iostream>
using namespace std;

int main()
{
	int arr[]={1,2,3,4,3,2,1};
	for(int i=0;i<7;i++)
	{
		for(int j=i+1;j<7;j++)
		{
			if(arr[i]==arr[j])
			{
				arr[i]=arr[j]=-1;
			}
		}
	}
	for(int i=0;i<7;i++)
	{
		if(arr[i]!=-1)
		{
		    cout<<arr[i]<<" is the unique number.";	
		}
	}
	
}
