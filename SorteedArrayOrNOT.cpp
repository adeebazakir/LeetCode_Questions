#include<iostream>
#include<vector>
using namespace std;

int main()
{
	vector <int> v(10);
	cout<<"enter 10 elements: ";
	for(int i=0;i<v.size();i++)
	{
		cin>>v[i];
	}
	bool flag=true;
	for(int i=1;i<v.size();i++)
	{
		if(v[i]<=v[i-1])
		{
			flag=false;
			break;
		}
	}
	if(flag)
	{
		cout<<"the given array is sorted.";
	}
	else
	cout<<"array is not sorted.";
	
	
	
}
