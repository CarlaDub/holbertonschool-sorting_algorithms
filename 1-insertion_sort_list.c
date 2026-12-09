#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list
 * using the insertion sort algorithm
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next, *prev;

	if (list == NULL || *list == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;

		while (current->prev && current->prev->n > current->n)
		{
			prev = current->prev;
			prev->next = current->next;

			if (current->next)
				current->next->prev = prev;

			current->prev = prev->prev;
			current->next = prev;

			if (prev->prev)
				prev->prev->next = current;
			else
				*list = current;

			prev->prev = current;
			print_list(*list);
		}
		current = next;
	}
}
