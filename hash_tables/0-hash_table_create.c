#include "hash_tables.h"

/**
* hash_table_create -  function that creates a hash table.
*
* @size: value of size needed for creating hash table.
*
* Return: Hash Table.
*/


hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *ht;
	unsigned long int index;

	index = 0;

	if (size <= 0)
		return (NULL);

	ht = malloc(sizeof(hash_table_t));
	if (ht == NULL)
		return (NULL);
	ht->array = malloc(size * sizeof(hash_node_t *));
	if (ht->array == NULL)
	{
		free(ht);
		return (NULL);
	}

	ht->size = size;

	while (index < size)
	{
		ht->array[index] = NULL;
		index++;
	}
	return (ht);
}
