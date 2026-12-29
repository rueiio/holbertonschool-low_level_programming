#include <stdio.h>
/**
 * main - print from 0 to 10
 *
 * Return: 0 when success :)
 */
int main(void)
{
	char new = '\n';
	int num = 0;

	while (num <= 10)
	{
		printf("%d", num);
		num++;
	}
	putchar(new);
	return (0);
}
