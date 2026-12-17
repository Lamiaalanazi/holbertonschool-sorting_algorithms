#include "sort.h"

/**
 * swap_ints - swaps two integers in an array
 * @a: pointer to the first integer
 * @b: pointer to the second integer
 */
void swap_ints(int *a, int *b)
{
	int temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/**
 * lomuto_partition - partitions an array using the Lomuto scheme
 * @array: pointer to the array to partition
 * @size: total size of the array (for printing)
 * @low: starting index of the partition
 * @high: ending index of the partition (pivot index)
 *
 * Return: final index of the pivot element
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot, i, j;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j && array[i] != array[j])
			{
				swap_ints(&array[i], &array[j]);
				print_array(array, size);
			}
			i++;
		}
	}
	if (i != high && array[i] != array[high])
	{
		swap_ints(&array[i], &array[high]);
		print_array(array, size);
	}
	return (i);
}

/**
 * quick_sort_rec - recursively sorts partitions of an array
 * @array: pointer to the array to sort
 * @size: total size of the array (for printing)
 * @low: starting index of the partition
 * @high: ending index of the partition
 */
void quick_sort_rec(int *array, size_t size, int low, int high)
{
	int pivot_idx;

	if (low < high)
	{
		pivot_idx = lomuto_partition(array, size, low, high);
		quick_sort_rec(array, size, low, pivot_idx - 1);
		quick_sort_rec(array, size, pivot_idx + 1, high);
	}
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: pointer to the array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_rec(array, size, 0, (int)size - 1);
}
