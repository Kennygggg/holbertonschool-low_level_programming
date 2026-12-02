#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct list_s
{
	char *str;
	unsigned int len;
	struct list_s *next;
} list_t;

void append_route(list_t **head, list_t *new_node);
void print_routes(const list_t *head);

void append_route(list_t **head, list_t *new_node)
{
	list_t *next_node;
	list_t *current_node;

	if (head == NULL || new_node == NULL)
	{
		return;
	}

	next_node = new_node;

	if (*head == NULL)
	{
		*head->next = next_node;
	}


}

void print_routes(const list_t *head)
{
	

}

int main(void)
{
    list_t *head = NULL;
    list_t slab = {"Slab", 4, NULL};
    list_t arete = {"Arete", 5, NULL};

    append_route(&head, &slab);
    append_route(&head, &arete);

    print_routes(head);

    return 0;
}

