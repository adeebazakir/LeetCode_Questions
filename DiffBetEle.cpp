#include<iostream>
#include<vector>
using namespace std;

int main()
{
	int v[6];
	cout<<"enter 6 elements: ";
	for(int i=0;i<6;i++)
	{
		cin>>v[i];
	}
	cout<<endl;
	int even=0,odd=0;
	for(int i=0;i<6;i+=2)
	{
		even=even+v[i];
		odd=odd+v[i+1];
	}
	cout<<"even="<<even<<endl<<"odd="<<odd<<endl;
	int dif=even-odd;
	cout<<"diff="<<dif;
}
