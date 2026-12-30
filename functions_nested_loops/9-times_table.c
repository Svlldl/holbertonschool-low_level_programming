#include "main.h"

/**
 * times_table - prints the 9 times table, starting with 0
 *
 * Return: nothing
 */
void times_table(void)
{
	int row, col, prod;

	for (row = 0; row <= 9; row++)
	{
		_putchar('0');
		for (col = 1; col <= 9; col++)
		{
			prod = row * col;
			_putchar(',');
			_putchar(' ');
			if (prod < 10)
				_putchar(' ');
			else
				_putchar(prod / 10 + '0');
			_putchar(prod % 10 + '0');
		}
		_putchar('\n');
	}
}
