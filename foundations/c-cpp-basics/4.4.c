#include<stdio.h>
int main()
{
	int rest=1;
	for(int d=10;d>1;d--)
	{
		rest=(rest+1)<<1;
	}
	printf("%d",rest);
	return 0; 
} 
