#include <stdio.h>

/**
 * main - prints the largest prime factor of 612852475143
 *
 * Return: Always 0
 */
int main(void)
{
	long n, factor;

	n = 612852475143;

	for (factor = 2; factor * factor <= n; factor++)
	{
		while (n % factor == 0 && n != factor)
			n = n / factor;
	}

	printf("%ld\n", n);

	return (0);
}
