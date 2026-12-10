#include "lists.h"

/**
* print_dlistint -  function that prints all the elements of a dlistint_t list.
*
* @h: is the node of the head from main.
*
* Return: returns both printed values of each nodes and number of nodes.
*/

size_t print_dlistint(const dlistint_t *h)
{
	const dlistint_t *current_node;
	int count;

	current_node = h;
	count = 0;

	while (current_node != NULL)
	{
		printf("%d\n", current_node->n);
		current_node = current_node->next;
		count++;
	}

	return (count);
}
