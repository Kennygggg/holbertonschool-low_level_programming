#include "lists.h"

/**
* insert_dnodeint_at_index - function that inserts a new node at a given
* position.
*
* @h: address of head from main.
*
* @idx: a value to let the function know where to insert new node.
*
* @n: value to add into node.
*
* Return: updated list.
*/

dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *previous_node;
	dlistint_t *new_node;
	unsigned int index;

	if (h == NULL)
	{
		return (NULL);
	}
	if (idx == 0)
	{
		return (add_dnodeint(h, n));
	}
	previous_node = *h;
	for (index = 0; previous_node != NULL && index < idx - 1; index++)
	{
		previous_node = previous_node->next;
	}
	if (previous_node == NULL)
	{
		return (NULL);
	}
	if (previous_node->next == NULL)
	{
		return (add_dnodeint_end(h, n));
	}

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
	{
		return (NULL);
	}
	new_node->n = n;
	new_node->prev = previous_node;
	new_node->next = previous_node->next;
	previous_node->next = new_node;
	new_node->next->prev = new_node;
	return (new_node);
}
