#include "sort.h"

/**
 * swap_ints - Swaps two integers in an array and prints the array
 * @array: The array of integers
 * @size: Size of the array
 * @a: Pointer to the first integer
 * @b: Pointer to the second integer
 */
void swap_ints(int *array, size_t size, int *a, int *b)
{
	int tmp;

	if (*a != *b)
	{
		tmp = *a;
		*a = *b;
		*b = tmp;
		print_array(array, size);
	}
}

/**
 * lomuto_partition - Partitions a subset of an array using Lomuto scheme
 * @array: The array of integers
 * @size: Size of the array
 * @low: Starting index of the subset
 * @high: Ending index of the subset (pivot)
 *
 * Return: The final partition index
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			swap_ints(array, size, &array[i], &array[j]);
		}
	}
	swap_ints(array, size, &array[i + 1], &array[high]);
	return (i + 1);
}

/**
 * quick_sort_rec - Recursively sorts a partition of an array using Quick sort
 * @array: The array of integers
 * @size: Size of the array
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 */
void quick_sort_rec(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_rec(array, size, low, p - 1);
		quick_sort_rec(array, size, p + 1, high);
	}
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 *              using the Quick sort algorithm
 * @array: The array to be sorted
 * @size: Number of elements in @array
 */
void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_rec(array, size, 0, (int)(size - 1));
}
