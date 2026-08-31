#include<iostream>
using namespace std;
int main()
{
	int a;
	int b[15]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
	cin>>a;
	for(;;)
	{	
		int i=0;
		for(;(2<<i)<=a;i++)
		{
			//cout<<a<<endl;
		}
		a-=(2<<(i-1));
		if(i==0)
		{
			if(a==1)
			{
				b[0]=1;
			}else
			{
				
			}
			break;
		}
		b[i]=1;
	}
	cout<<endl;
	for(int i=15;i>=0;i--)
	{
		cout<<b[i];
	}
	return 0;
}
