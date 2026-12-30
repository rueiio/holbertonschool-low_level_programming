#include <stdio.h>
/**
 * main - print the alphabet in reverse
 *
 * Return: 0 when success :)
 */
int main(void)
{
	char new = '\n';
	char a = 'a';
	char num = 48;

	while (num < 58)
	{
		putchar(num);
		num++;
	}
	while (a <= 'f')
	{
		putchar(a);
		a++;
	}
	putchar(new);
	return (0);
}
