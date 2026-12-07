#include "main.h"

/**
* find_square_root - a helper function that returns the natural
* square root of a number.
*
* @num: value of the base case for recursion.
*
* @n: the value of which we need to find the natural square root of.
*
* Return: the natural square root of n.
*/

int find_square_root(int n, int num)
{
	int root = num * num;

	if (root == n)
		return (num);
	else if (root > n)
		return (-1);
	num = find_square_root(n, num + 1);
	return (num);

}

/**
* _sqrt_recursion - function that returns the natural square root of a number.
*
* @n: the value in we need to find the natural square root of.
*
* Return: the natural square root if any.
*/

int _sqrt_recursion(int n)
{
	int num;

	num = 0;

	num = find_square_root(n, num + 1);

	return (num);
}
