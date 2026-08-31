#include <stdio.h>
#define C 1000
int sushu[C+1]={-1,-1,1,1,0};
int detect(int a);
int panduan(int a);

int main()
{
	while(1)
	{
		int a;
		scanf("%d",&a);
		switch(detect(a))
		{
		case 1:
			printf("ÊÇ\n");
			break;
		case -1:
			printf("²»ÊÇ\n");
		}
	}
	return 0;
}

int detect(int a)
{
	if(sushu[a]==0)
	{
		sushu[a]=panduan(a);
	}
	return sushu[a];
}

int panduan(int a)
{
	int i;
	for(i=2;i*i<=a;i++)
	{
		if(a%i==0) return -1;
	}
	return 1;
}
