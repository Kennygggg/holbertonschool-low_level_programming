#include "lists.h"

/**
* add_dnodeint_end -   function that adds a new node at the end of a
* dlistint_t list.
*
* @head: address of the head node from main,
*
* @n: int value to insert into new node.
*
* Return: returns a list with a new node attached.
*/


dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new_node;
	dlistint_t *last_node;

	new_node = malloc(sizeof(dlistint_t));
	if (new_node == NULL)
	{
		return (NULL);
	}
	new_node->n = n;
	new_node->prev = NULL;
	new_node->next = NULL;

	if (*head == NULL)
	{
		*head = new_node;
		return (new_node);
	}

	last_node = *head;

	while (last_node->next != NULL)
	{
		last_node = last_node->next;
	}

	last_node->next = new_node;
	new_node->prev = last_node;
	new_node->next = NULL;
	return (new_node);

}
