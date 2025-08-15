#include<iostream>
#include<vector>
using namespace std;

int main()
{
	int n;
	cout<<"enter a number ";
	cin>>n;
	vector <int> v(n);
	cout<<"enter "<<n<<" elements: ";
	for(int i=0;i<v.size();i++)
	{
		cin>>v[i];
	}
	int number;
	cout<<"enter a number:";
	cin>>number;
	int pos;
	//starting the loop from end bcox it will be the last occurance 
	for(int i=v.size()-1;i>=0;i--)
	{
		if(v[i]==number)
		{
			cout<<"last occurance of "<<number<<" is "<<i;
			break;
		}
	}
	
}
