#include<iostream>
#include<vector>
using namespace std;

void sortArray(vector<int> &array,int size)
{
	int i=0,j=size-1;
	while(i<j)
	{
		 // Move `i` forward if it's already even
		while(i<j && array[i]%2==0)
		{
			i++;
		}
		// Move `j` backward if it's already odd
		while(i<j && array[j]%2!=0)
		{
			j--;
		}
		 // Swap if `i` points to odd and `j` points to even
		if(i<j)
		{
			int temp = array[i];
            array[i] = array[j];
            array[j] = temp;
            i++;
            j--;
		}
	}
}
int main()
{
	int n;
	cout<<"enter the size of array: ";
	cin>>n;
	vector<int> array(n);
	cout<<"Enter the element into array : ";
	for(int i=0;i<n;i++)
	{
		cin>>array[i];
	}
	
	sortArray(array,n);
	for(int i=0;i<n;i++)
	{
		cout<<array[i]<<" ";
	
	}
}
