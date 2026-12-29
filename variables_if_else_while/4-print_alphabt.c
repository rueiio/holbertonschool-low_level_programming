#include <stdio.h>
/**
 * main - print the alphabit without e and q
 *
 * Return: 0 when success :)
 */
int main(void)
{
	char new = '\n';
	char a = 'a';

	while (a <= 'z')
	{
		if (a != 'e' && a != 'q')
		{
			putchar(a);
		}
		a++;
	}
	putchar(new);
	return (0);
}
