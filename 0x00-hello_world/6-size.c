#include <stdio.h>

__extension__ typedef long long int long_long_int;

/**
 * main - prints the sizes of different data types
 *
 * Return: Always 0
 */
int main(void)
{
	printf("Size of a char: %lu byte(s)\n",
	       (unsigned long)sizeof(char));
	printf("Size of an int: %lu byte(s)\n",
	       (unsigned long)sizeof(int));
	printf("Size of a long int: %lu byte(s)\n",
	       (unsigned long)sizeof(long int));
	printf("Size of a long long int: %lu byte(s)\n",
	       (unsigned long)sizeof(long_long_int));
	printf("Size of a float: %lu byte(s)\n",
	       (unsigned long)sizeof(float));

	return (0);
}