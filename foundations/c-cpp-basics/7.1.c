#include <stdio.h>
void swap(int *a, int *b);
void sort(int *a, int *b, int *c);

int main()
{
    int num1, num2, num3;
    scanf("%d %d %d", &num1, &num2, &num3);
    sort(&num1, &num2, &num3);
    printf("%d %d %d\n", num1, num2, num3);
    
    return 0;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sort(int *a, int *b, int *c)
{
	
    if (*a > *b)
	{
        swap(a, b);
    }
    
    if (*a > *c)
	{
        swap(a, c);
    }
    
    if (*b > *c)
	{
        swap(b, c);
    }
}
