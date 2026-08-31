#include<stdio.h>
#define MAX 40
int main()
{
	int sum[MAX]={0};
	int jiecheng[MAX]={0,1};
	for(int i=1;i<=20;i++)
	{
		
		for(int j=1;j<=MAX-1;j++)
		{
			jiecheng[j]*=i;
		}
		
		for(int j=1;j<=MAX-4;j++)
		{
			jiecheng[j+3]+=jiecheng[j]/1000;
			jiecheng[j]%=1000;
			jiecheng[j+2]+=jiecheng[j]/100;
			jiecheng[j]%=100;
			jiecheng[j+1]+=jiecheng[j]/10;
			jiecheng[j]%=10;
			sum[j]+=jiecheng[j];
		}
	} 
	for(int j=1;j<=MAX-4;j++)
	{
		sum[j+3]+=sum[j]/1000;
		sum[j]%=1000;
		sum[j+2]+=sum[j]/100;
		sum[j]%=100;
		sum[j+1]+=sum[j]/10;
		sum[j]%=10;
	}
	
	for(int i=19;i>=1;i--)
	{
		printf("%d",sum[i]);
	}
	
	return 0; 
} 
