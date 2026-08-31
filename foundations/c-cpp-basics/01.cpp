#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<(a=3*5,a*4,a+5)<<endl;
	//赋值表达式返回的值是被赋的值
	cout<<(a=10)<<endl; 
	//*=这些都是赋值运算符，优先级很低
	a*=a+10;//a=a*(a+10);
	cout<<a <<endl;
	return 0;
} 
