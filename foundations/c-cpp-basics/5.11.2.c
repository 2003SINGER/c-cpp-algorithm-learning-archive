#include<stdio.h>
int main()
{
	char paint[9]={'*','*','*','*','*',' ',' ',' ',' '};
	int i=0,j;
	for(;i<=4;i++)
	{
		j=0;
		for(;j<=8;j++)
		{
			printf("%c",paint[j]);
		}
		char temp=paint[i];
		paint[i]=paint[i+5];
		paint[i+5]=temp;
		printf("\n\n");
	}
	return 0;
} 
