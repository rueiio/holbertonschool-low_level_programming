#include <stdio.h>
/**
 * main - print the alphabet in reverse
 *
 * Return: 0 when success :)
 */
int main(void)
{
	char new = '\n';
	char z = 'z';

	while (z >= 'a')
	{
		putchar(z);
		z--;
	}
	putchar(new);
	return (0);
}
