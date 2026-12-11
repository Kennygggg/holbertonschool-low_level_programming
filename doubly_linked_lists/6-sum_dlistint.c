#include "lists.h"

/**
* sum_dlistint -  function that returns the sum of all
* the data (n) of a dlistint_t linked list.
*
* @head: the address of head from main.
*
* Return: total sum of the dlistint_t.
*/


int sum_dlistint(dlistint_t *head)
{
	dlistint_t *current_node;
	dlistint_t *next_node;
	int sum;

	sum = 0;
	current_node = head;

	while (current_node != NULL)
	{
		sum += current_node->n;
		next_node = current_node->next;
		current_node = next_node;
	}
	return (sum);
}
