#include "main.h"

/**
* _print_rev_recursion - this is a function that prints a string in reverse.
*
* @a: is a string from main.
*/

void _print_rev_recursion(char *a)
{
	int index;

	index = 0;

	if (a[index] == '\0')
		return;

	_print_rev_recursion(a + 1);
	_putchar(a[index]);
}
