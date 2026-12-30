 #include "main.h"
 /**
 * main - print _putchar
 *
 * Return: 0 when success :)
 */
int main(void)
{
	char new = '\n';
	char word[] = "_putchar";
	int i;

	for (i = 0; i < 8; i++)
	{
		_putchar(word[i]);
	}
	_putchar(new);
	return (0);
}
