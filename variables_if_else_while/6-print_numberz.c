#include <stdio.h>
/**
 * main - print from 0 to 9 in ASCII
 *
 * Return: 0 when success :)
 */
int main(void)
{
	int new = '\n';
	int num = 48;

	while (num < 58)
	{
		putchar(num);
		num++;
	}
	putchar(new);
	return (0);
}
