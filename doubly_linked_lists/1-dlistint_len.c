#include "lists.h"

/**
* dlistint_len -  function that returns the number of elements in a linked
* dlistint_t list.
*
* @h: head node from main.
*
* Return: total count of elements.
*/


size_t dlistint_len(const dlistint_t *h)
{
	int count;

	const dlistint_t *current_node;

	current_node = h;
	count = 0;

	while (current_node != NULL)
	{
		count++;
		current_node = current_node->next;
	}

	return (count);
}
