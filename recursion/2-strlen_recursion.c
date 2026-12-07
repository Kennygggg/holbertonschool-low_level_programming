#include "main.h"

/**
* _strlen_recursion - this function returns the length of a string.
*
* @s: this is a string from main.
*
* Return: Length total of string.
*/

int _strlen_recursion(char *s)
{
	int length;

	length = 0;

	if (s[0] == '\0')
		return (length);

	length++;
	length += _strlen_recursion(s + 1);
	return (length);
}

