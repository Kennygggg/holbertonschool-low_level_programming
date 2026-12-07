#include "main.h"

/**
* factorial - function that returns the factorial of a given number.
*
* @n: Is an integar value from main
*
* Return: Returns a factorial of n value.
*/

int factorial(int n)
{
	int total;

	total = 0;
	if (n == 0)
		return (1);
	else if (n < 0)
		return (-1);

	total = n * factorial(n - 1);
	return (total);
}
