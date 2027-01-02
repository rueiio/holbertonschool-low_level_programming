#include "main.h"

/**
 * times_table - prints the 9 times table
 */
void times_table(void)
{
	int row, col, result;

	for (row = 0; row <= 9; row++)
	{
		_putchar('0');

		for (col = 1; col <= 9; col++)
		{
			result = row * col;

			_putchar(',');
			_putchar(' ');

			if (result < 10)
				_putchar(' ');
			else
				_putchar(result / 10 + '0');

			_putchar(result % 10 + '0');
		}

		_putchar('\n');
	}
}
