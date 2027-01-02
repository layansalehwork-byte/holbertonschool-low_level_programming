#include <stdio.h>

/**
 * main - prints the largest prime factor of 612852475143
 *
 * Return: Always 0.
 */
int main(void)
{
	long int n, i;

	n = 612852475143;
	for (i = 2; i * i <= n; i++)
	{
		while (n % i == 0 && n != i)
			n = n / i;
	}
	printf("%ld\n", n);
	return (0);
}
