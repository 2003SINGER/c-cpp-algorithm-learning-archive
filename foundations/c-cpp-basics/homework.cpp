#include<iostream>
#include<stdio.h>
using namespace std;
int main()
{
	int a,b;
	cout<<(a=2,b=5,b++,a+b)<<endl; 
	return 0;
} 
