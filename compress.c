/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compress.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:07:27 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/29 09:07:55 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	bsearch_idex(int *arr, int num, int x)
{
	size_t	left;
	size_t	right;
	size_t	mid;

	left = 0;
	right = num - 1;
	while (left <= right)
	{
		mid = (left + right) / 2;
		if (arr[mid] == x)
			return (mid);
		if (arr[mid] < x)
			left = mid + 1;
		else
			right = mid - 1;
	}
	return (-1);
}

static int	*stack_to_array(t_stack *a)
{
	int		*arr;
	size_t		i;
	t_node	*current;

	arr = malloc(sizeof(int) * a->size);
	if (!arr)
		error_exit(a);
	i = 0;
	current = a->head;
	while (current)
	{
		arr[i++] = current->value;
		current = current->next;
	}
	return (arr);
}

void	compress_to_ranks(t_stack *a)
{
	int		*arr;
	t_node	*current;
	size_t	index;

	arr = stack_to_array(a);
	sort_array(arr, a->size);
	current = a->head;
	while (current)
	{
		index = bsearch_idex(arr, a->size, current->value);
		if (index < 0)
			(free(arr), error_exit(a));
		current->value = index;
		current = current->next;
	}
	free(arr);
}
