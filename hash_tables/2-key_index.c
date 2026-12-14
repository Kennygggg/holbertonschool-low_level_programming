#include "hash_tables.h"

/**
 * key_index - function that gives you the index of a key.
 *
 * @size: the value of hash size.
 *
 * @key: string from main.
 *
 * Return: returns a well calculated key index.
*/


unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	unsigned long int hash_value;

	hash_value = hash_djb2(key);

	return (hash_value % size);
}
