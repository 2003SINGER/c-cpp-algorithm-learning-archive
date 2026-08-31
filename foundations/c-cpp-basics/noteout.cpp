#include<iostream>
using namespace std;
int main()
{
	//12*4
	long note[4][12];
	for(int i=0;i<=3;i++)
	{
		for(int j=0;j<=11;j++)
		{
			cin>>note[i][j];
			note[i][j]=9000000/note[i][j];
		}
	}
	for(int i=0;i<=3;i++)
	{
		for(int j=0;j<=11;j++)
		{
			cout<<"#define ";
			switch(j)
			{
				case 0:
					cout<<"F";
					break;
				case 1:
					cout<<"F#";
					break;
				case 2:
					cout<<"G";
					break;
				case 3:
					cout<<"G#";
					break;
				case 4:
					cout<<"A";
					break;
				case 5:
					cout<<"A#";
					break;
				case 6:
					cout<<"B";
					break;
				case 7:
					cout<<"C";
					break;
				case 8:
					cout<<"C#";
					break;
				case 9:
					cout<<"D";
					break;
				case 10:
					cout<<"D#";
					break;
				case 11:
					cout<<"E";
					break;
			}
			cout<<i+3<<" "<<note[i][j]<<endl;
		}
	}
	
	cout<<"{";
	for(int i=0;i<=3;i++)
	{
		for(int j=0;j<=11;j++)
		{
			cout<<note[i][j]<<",";
		}
	}
	cout<<"}"<<endl;
	return 0;
}
