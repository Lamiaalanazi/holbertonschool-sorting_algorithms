#include "sort.h"

/**
 * swap_with_prev - Swaps a node with the one before it
 * @list: Address of the pointer to the head of the list
 * @node: The node to move back by one position
 */
void swap_with_prev(listint_t **list, listint_t *node)
{
	listint_t *before = node->prev;

	before->next = node->next;
	if (node->next != NULL)
		node->next->prev = before;

	node->prev = before->prev;
	node->next = before;
	if (before->prev != NULL)
		before->prev->next = node;
	else
		*list = node;
	before->prev = node;
}

/**
 * insertion_sort_list - Sorts a doubly linked list of integers in
 *                       ascending order using the Insertion sort algorithm
 * @list: Address of the pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	if (list == NULL || *list == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next = current->next;
		while (current->prev != NULL && current->n < current->prev->n)
		{
			swap_with_prev(list, current);
			print_list(*list);
		}
		current = next;
	}
}
