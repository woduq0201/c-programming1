#include <stdio.h>
#include <ctype.h>

int main8(void)
{
	int c;

	while ((c = getchar()) != EOF)
	{
		if (islower(c))
			c = toupper(c);
		putchar(c);
	}
	return 0;
}
