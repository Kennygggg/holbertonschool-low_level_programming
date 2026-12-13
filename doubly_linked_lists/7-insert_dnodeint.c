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
	dlistint_t *new_node;
	dlistint_t *previous_node;

	current_node = *h;
	previous_node = NULL;

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
		return (NULL);

	new_node->n = n;

	if (idx == 0)
	{
		new_node->prev = NULL;
		new_node->next = current_node;
		current_node->prev = new_node;
		current_node = new_node;
	}
	else
	{
		current_node = get_dnodeint_at_index(current_node, idx);
		if (current_node->next == NULL)
		{
			new_node->prev = current_node;
			new_node->next = NULL;
			current_node->next = new_node;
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
