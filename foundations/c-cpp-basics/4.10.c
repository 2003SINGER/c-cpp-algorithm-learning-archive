#include<stdio.h>
int main()
{
	double h=100,s=0;
	for(int i=1;i<=10;i++)
	{
		s+=h;
		h/=2;
	}
	printf("¾­¹ý%.8f m£¬·´µ¯%.8f m",s,h);
	return 0; 
} 
