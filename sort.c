/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:04:06 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/29 10:58:25 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(int *a, int *b)
{
	int	t;

	t = *a;
	*a = *b;
	*b = t;
}

static int	partition(int *arr, int left, int right)
{
	int			mid;
	int			i;
	size_t		j;

	mid = arr[right];
	i = left;
	j = left;
	while (j < right)
	{
		if (arr[j] < mid)
			swap(&arr[i++], &arr[j]);
		j++;
	}
	swap(&arr[i], &arr[right]);
	return (i);
}

static void	quick_sort(int *arr, int left, int right)
{
	int	mid;

	if (left >= right)
		return ;
	mid = partition(arr, left, right);
	quick_sort(arr, left, mid - 1);
	quick_sort(arr, mid + 1, right);
}

void	sort_array(int *arr, int size)
{
	if (size > 1)
		quick_sort(arr, 0, size - 1);
}
