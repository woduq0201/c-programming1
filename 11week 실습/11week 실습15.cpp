#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main15(void)
{
	char instring[] = "file 12";
	char name[10];
	int number;

	scanf(instring, "%s %d", name, &number);

	printf("name = %s \n", name);
	printf("number = %d \n", number);
	return 0;
}
