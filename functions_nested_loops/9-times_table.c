#include "main.h"

/**
 * times_table - prints the 9 times table, starting with 0
 *
 * Return: nothing
 */
void times_table(void)
{
	int row, col, product;

	row = 0;
	while (row <= 9)
	{
		_putchar('0');
		col = 1;
		while (col <= 9)
		{
			product = row * col;
			_putchar(',');
			_putchar(' ');
			if (product < 10)
				_putchar(' ');
			else
				_putchar(product / 10 + '0');
			_putchar(product % 10 + '0');
			col++;
		}
		_putchar('\n');
		row++;
	}
}
