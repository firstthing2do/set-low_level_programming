
#include "main.h"

/**
 * main - Prints the name of the program
 * @argc: Number of arguments
 * @argv: Array of arguments
 *
 * Return: Always 0
 */
int main(int argc, char *argv[])
{
	int i;

	(void)argc;

	for (i = 0; argv[0][i] != '\0'; i++)
		_putchar(argv[0][i]);

	_putchar('\n');

	return (0);
}

