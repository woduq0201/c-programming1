#define _CRT_SECURE_NO_WARNINGS
#include <string.h>
#include <stdio.h>

int main13(void)
{
	char s[] = "\"Man is immortal, because he has a soul\"";

	char* t1 = strtok(s, " ");	
	char* t2 = strtok(NULL, " ");	
	char* t3 = strtok(NULL, " ");	
	char* t4 = strtok(NULL, " ");

	return 0;
}