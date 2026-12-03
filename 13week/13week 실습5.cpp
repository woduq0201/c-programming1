#include <stdio.h>


int add1(int, int);
int sub1(int, int);

int main5(void)
{
	int result;
	int (*pf)(int, int);	

	pf = add1;			
	result = pf(10, 20);		
	printf("10+20은 %d\n", result);

	pf = sub1;			
	result = pf(10, 20);		
	printf("10-20은 %d\n", result);

	return 0;
}

int add1(int x, int y)
{
	return x + y;
}

int sub1(int x, int y)
{
	return x - y;
}
