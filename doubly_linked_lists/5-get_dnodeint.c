#include "lists.h"

/**
* get_dnodeint_at_index - function that returns the nth node of a dlistint_t
* linked list.
*
* @head: is the address of the head from main.
*
* @index: is the value from main.
*
* Return: returns the current_node.
*/


dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	dlistint_t *current_node;
	dlistint_t *next_node;
	unsigned int i;

	current_node = head;
	i = 0;

	while (i == index)
	{
		i++;
		if (current_node == NULL)
		{
			return (NULL);
		}
		next_node = current_node->next;
		current_node = next_node;
	}
	return (current_node);
}
