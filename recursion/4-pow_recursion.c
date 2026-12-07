#include "main.h"

/**
* _pow_recursion - a function that returns the value of x raised to
* the power of y.
*
* @x: value in which it multiplies itself
*
* @y: value in which how many times x should multiplies
*
* Return: returns the total.
*/

int _pow_recursion(int x, int y)
{
	int total;

	if (y < 0)
	{
		return (-1);
	}
	else if (y == 0)
	{
		return (1);
	}

	total = x * _pow_recursion(x, (y - 1));

	return (total);

}
