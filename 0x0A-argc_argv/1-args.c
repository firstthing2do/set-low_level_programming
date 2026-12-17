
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
 * main - Prints the number of arguments
 * @argc: Number of arguments
 * @argv: Array of arguments
 *
 * Return: Always 0
 */
int main(int argc, char *argv[])
{
	(void)argv;

	_print_number(argc - 1);
	_putchar('\n');

	return (0);
}

