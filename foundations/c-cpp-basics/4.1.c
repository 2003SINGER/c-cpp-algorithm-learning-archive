#include<stdio.h>
#define MAX 1000
int main()
{
	float salary[MAX];
	salary[0]=0;
	int i=1;
	float sum=0;
	for(;i<=MAX-1;i++)
	{
		scanf("%f",&salary[i]);
		if(salary[i]==-1)
		{
			i--;
			break;
		}else
		{
			sum+=salary[i];
		}
	}
	printf("%f",sum/i);
	return 0;
} 
