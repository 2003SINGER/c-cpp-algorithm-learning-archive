#include <stdio.h>
int y[13]={0,31,0,31,30,31,30,31,31,30,31,30,31};
int detect(int nian);
void show(int nian,int yue,int ri);

int main()
{
	int nian,yue,ri;
	scanf("%d %d %d",&nian,&yue,&ri);
	show(nian,yue,ri);
	return 0;
}

int detect(int nian)
{
	if(nian%100==0)
	{
		if(nian%400==0)
		{
			return 1;
		}else
		{
			return 0;
		}
	}else
	{
		if(nian%4==0)
		{
			return 1;
		}else
		{
			return 0;
		}
	}
}

void show(int nian,int yue,int ri)
{
	int i;
	int sum=0;
	if(detect(nian))
	{
		y[2]=29;
	}else
	{
		y[2]=28;
	}
	
	for(i=1;i<yue;i++)
	{
		sum+=y[i];
	}
	
	sum+=ri;
	printf("%d",sum);
}
