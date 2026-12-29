#include <stdio.h>
/**
 * main - print the alphabit
 *
 * Return: 0 when success success
 */
int main(void)
{
	char new = '\n';
	char a = 'a';

	while (a <= 'z')
	{
		putchar(a);
		a++;
	}
	putchar(new);
	return (0);
