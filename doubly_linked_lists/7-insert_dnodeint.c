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
	dlistint_t *current_node, *new_node, *previous_node;
	unsigned int index;

	current_node = *h;
	index = 0;

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
		return (NULL);

	new_node->n = n;
	if (idx < 0)
		return (NULL);
	if (idx == 0)
	{
		return (add_dnodeint(h, n));
	}
	else
	{
		while (current_node != NULL && index < idx)
		{
			current_node =  current_node->next;
			index++;
		}
		if (current_node == NULL)
			return (NULL);
		if (current_node->next == NULL)
		{
			return (add_dnodeint_end(h, n));
		}
		else
		{
			previous_node = current_node->prev;
			previous_node->next = new_node;
			new_node->prev = previous_node;
			new_node->next = current_node;
			current_node->prev = new_node;
		}
	}
	return (current_node);
}
