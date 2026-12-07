#include "main.h"

/**
* _puts_recursion - this function prints a string, followed by a newline
*
* @s: is a string from main.
*/

void _puts_recursion(const char *s)
{
	int index;

	index = 0;

	if (s[index] == '\0')
	{
		_putchar('\n');
		return;
	}

	_putchar(s[index]);
	_puts_recursion(s + 1);
}
