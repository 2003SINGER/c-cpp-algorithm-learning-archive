#include<stdio.h>
#define MAX 1000
int main()
{
	int R[MAX+1]={0};
	
	int D[MAX+1]={0};
	
	int i=0;
	for(;i<=MAX;i++)
	{
		scanf("%d",&R[i]);
		if(R[i]==-65535)
		{
			break;
		}
	}
	
	int j=0;
	for(i-=1;i>=0;i--)
	{
		D[j++]=R[i];
	}
	
	i+=1;
	j-=1;
	for(;i<=j;i++)
	{
		printf("%d ",D[i]);
	}
	return 0;
} 
