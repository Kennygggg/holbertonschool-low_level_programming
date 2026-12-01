#include "lists.h"

/**
* add_node_end - function that adds a new node at the end of a list_t list.
*
* @str: string from main.
*
* @head: address of node
*
* Return: new.
*/

list_t *add_node_end(list_t **head, const char *str)
{
	unsigned int length = 0;
	list_t *new, *current;

	if (head == NULL || str == NULL)
		return (NULL);

	new = malloc(sizeof(list_t));
	if (new == NULL)
		return (NULL);

	while (str[length] != '\0')
	{
		length++;
	}

	new->str = strdup(str);
	if (new->str == NULL)
	{
		free(new);
		return (NULL);
	}
	new->len = length;
	new->next = NULL;

	if (*head == NULL)
		*head = new;
	else
	{
		current = *head;
		while (current->next != NULL)
		{
			current = current->next;
		}
		current->next = new;
	}

	return (new);
}
