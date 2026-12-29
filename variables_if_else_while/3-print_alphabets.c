#include <stdio.h>
/**
 * main - print the small and capital alphabit
 *
 * Return: 0 when success :)
 */
int main(void)
{
	char new = '\n';
	char a = 'a';
	char A = 'A';

	while (a <= 'z')
	{
		putchar(a);
		a++;
	}
	while (A <= 'Z')
	{
		putchar(A);
		A++;
	}
	putchar(new);
	return (0);
}
