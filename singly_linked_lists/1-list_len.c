#include "lists.h"

/**
* list_len - function that returns the number of elements in a linked list_t
*
* @h: strcut from main,
*
* Return: count
*/


size_t list_len(const list_t *h)
{
	size_t count;

	count = 0;

	while (h != NULL)
	{
		h = h->next;
		count++;
	}

	return (count);
}
