#include "lists.h"

/**
* delete_dnodeint_at_index - function that deletes the node at index index of a
* dlistint_t linked list.
*
* @index: value of which node to delete.
*
* @head: Address of the head.
*
* Return: the updated linked list.
*/
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *current_node;
	dlistint_t *previous_node;
	dlistint_t *next_node;
	unsigned int position;

	if (head == NULL)
	{
		return (-1);
	}
	current_node = *head;
	position = 0;
	while (current_node != NULL && position < index)
	{
		current_node = current_node->next;
		position++;
	}
	if (current_node == NULL)
	{
		return (-1);
	}
	previous_node = current_node->prev;
	next_node = current_node->next;
	if (previous_node != NULL)
	{
		previous_node->next = next_node;
	}
	else
	{
		*head = next_node;
	}
	if (next_node != NULL)
	{
		next_node->prev = previous_node;
	}
	free(current_node);
	return (1);
}
