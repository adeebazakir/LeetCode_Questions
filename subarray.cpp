#include<iostream>
#include<vector>
using namespace std;

int main()
{
	int arr[5]= {4,5,-1,7,8};
	int maxsum=0;
	for(int i=0;i<5;i++)
	{
		int sum=0;
		for(int j=i;j<5;j++)
		{
			sum+=arr[j];
		}
		cout<<sum<<endl;
		if(sum>maxsum)
		{
			maxsum=sum;
		}
	}
	cout<<maxsum;
}
