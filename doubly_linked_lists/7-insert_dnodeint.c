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
	dlistint_t *current_node;
	dlistint_t *next_node;
	dlistint_t *new_node;
	unsigned int index;

	index = 0;
	current_node = *h;

	if (*h == NULL || idx == 0)
	{
		return (NULL);
	}

	while (index < idx)
	{
		next_node = current_node->next;
		current_node = next_node;
		index++;
	}

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
	{
		return (NULL);
	}

	next_node = current_node->next;
	current_node->next = new_node;
	new_node->n = n;
	new_node->next = next_node;
	new_node->prev = current_node;
	next_node->prev = new_node;
	return (new_node);
}
