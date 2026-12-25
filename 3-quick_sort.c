#include "sort.h"

/**
 * lomuto_partition - partitions an array around a pivot
 * @array: array of integers
 * @low: starting index
 * @high: ending index
 *
 * Return: index of the pivot
 */
int lomuto_partition(int *array, int low, int high)
{
	int pivot, i, j, temp;

	pivot = array[high];
	i = low;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, high + 1);
			}
			i++;
		}
	}

	if (i != high)
	{
		temp = array[i];
		array[i] = array[high];
		array[high] = temp;
		print_array(array, high + 1);
	}

	return (i);
}

/**
 * quick_sort_recursive - recursively sorts an array
 * @array: array of integers
 * @low: starting index
 * @high: ending index
 */
void quick_sort_recursive(int *array, int low, int high)
{
	int pivot;

	if (low < high)
	{
		pivot = lomuto_partition(array, low, high);
		quick_sort_recursive(array, low, pivot - 1);
		quick_sort_recursive(array, pivot + 1, high);
	}
}

/**
 * quick_sort - sorts an array using quick sort
 * @array: array of integers
 * @size: number of elements
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, (int)size - 1);
}
