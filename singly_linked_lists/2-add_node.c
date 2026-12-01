#include "lists.h"

/**
* add_node - adds a new new node at the beginning of a list_t list.
*
* @head: address
*
* @str: string.
*
* Return: new node.
*/


list_t *add_node(list_t **head, const char *str)
{
	list_t *new;
	unsigned int index;

	if (head == NULL || str == NULL)
	{
		return (NULL);
	}

	new = malloc(sizeof(list_t));
	if (new->str == NULL)
	{
		return (NULL);
	}

	index = 0;
	while (str[index] != '\0')
	{
		index++;
	}

	new->str = strdup(str);
	if (new->str == NULL)
	{
		free(new);
		return (NULL);
	}
	new->len = index;
	new->next = *head;
	*head = new;

	return (new);
}
