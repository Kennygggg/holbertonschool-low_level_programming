#include "main.h"

/**
* is_prime_number - function that returns 1 if the input integer is a is_prime
* number, otherwise return 0.
*
* @n: the value to be checked.
*
* Return: returns 1 if @n is a prime number, otherwise 0.
*/

int is_prime_number(int n)
{
	int zero;

	zero = 0;

	if (n <= 1)
		return (0);

	zero += find_zero(n, 0, 1);

	if (zero == 2)
		return (1);

	return (0);
}

/**
* find_zero - is a helper function in which it test two variables if they
* modulo into a 0.
*
* @num1: the number in which we need to use to find prime.
*
* @z: z is a counter for total number of 0's
*
* @num2: the number we use to use modulo with num1.
*
* Return: total number of zeros
*/

int find_zero(int num1, int z, int num2)
{
	int total_zero;

	total_zero = z;

	if (num2 > num1)
		return (total_zero);

	else if (num1 % num2 == 0)
		total_zero++;

	return (find_zero(num1, total_zero, num2 + 1));
}
