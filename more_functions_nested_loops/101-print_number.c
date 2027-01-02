#include "main.h"

/**
 * print_number - prints an integer
 * @n: the integer to print
 *
 * Return: nothing
 */
void print_number(int n)
{
	unsigned int num, div;

	num = n;
	if (n < 0)
	{
		_putchar('-');
		num = -num;
	}
	div = 1;
	while (num / div > 9)
		div *= 10;
	while (div > 0)
	{
		_putchar(num / div % 10 + '0');
		div /= 10;
	}
}
