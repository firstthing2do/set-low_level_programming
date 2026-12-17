
#include <stdlib.h>
#include "main.h"

/**
 * _print_number - Prints a long integer
 * @n: Number to print
 */
void _print_number(long n)
{
	if (n < 0)
	{
		_putchar('-');
		n = -n;
	}

	if (n / 10)
		_print_number(n / 10);

	_putchar((n % 10) + '0');
}

/**
 * main - Multiplies two numbers
 * @argc: Number of arguments
 * @argv: Array of arguments
 *
 * Return: 0 on success, 1 on error
 */
int main(int argc, char *argv[])
{
	int result;

	if (argc != 3)
	{
		_putchar('E');
		_putchar('r');
		_putchar('r');
		_putchar('o');
		_putchar('r');
		_putchar('\n');
		return (1);
	}

	result = atoi(argv[1]) * atoi(argv[2]);

	_print_number(result);
	_putchar('\n');

	return (0);
}

