#include <stdio.h>
/**
 * main - print numbers with comma
 *
 * Return: 0 when success :)
 */
int main(void)
{
	int new = '\n';
	int num = 48;
	int comma = ',';
	int s = ' ';

	while (num < 58)
	{
		putchar(num);
		if (num != 57)
		{
			putchar(comma);
			putchar(s);
		}
		num++;
	}
	putchar(new);
	return (0);
}
