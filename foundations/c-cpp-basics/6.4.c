#include <stdio.h>
#define C 3
int A[C][C]={
{1,2,3},
{4,5,6},
{7,8,9}};
int B[C][C];
int init=1;
void swapT();

int main()
{
	int i,j;
	if(!init)
	{
		for(i=0;i<=C-1;i++)
		{
			for(j=0;j<=C-1;j++)
			{
				scanf("%d",&A[i][j]);
			}
		}
	}
	
	swapT();
	
	for(i=0;i<=C-1;i++)
	{
		for(j=0;j<=C-1;j++)
		{
			printf("%d ",B[i][j]);
		}
		printf("\n");
	}
    return 0;
}

void swapT()
{
	int i,j;
	for(i=0;i<=C-1;i++)
	{
		for(j=0;j<=C-1;j++)
		{
			B[i][j]=A[j][i];
		}
	}
}
