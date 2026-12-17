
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
 * main - Adds positive numbers
 * @argc: Number of arguments
 * @argv: Array of arguments
 *
 * Return: 0 on success, 1 on error
 */
int main(int argc, char *argv[])
{
	int i;
	int j;
	int sum = 0;
	int number;

	for (i = 1; i < argc; i++)
	{
		number = 0;

		for (j = 0; argv[i][j] != '\0'; j++)
		{
			if (argv[i][j] < '0' || argv[i][j] > '9')
			{
				_putchar('E');
				_putchar('r');
				_putchar('r');
				_putchar('o');
				_putchar('r');
				_putchar('\n');
				return (1);
			}

			number = number * 10 + (argv[i][j] - '0');
		}

		sum += number;
	}

	_print_number(sum);
	_putchar('\n');

	return (0);
}

