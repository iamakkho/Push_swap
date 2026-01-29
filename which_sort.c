/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   which_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:47:50 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/29 10:59:23 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_index(t_stack *a)
{
	t_node	*current;
	int		min;
	int		min_idx;
	size_t	i;

	current = a->head;
	min = current->value;
	min_idx = 0;
	i = 0;
	while (current)
	{
		if (current->value < min)
		{
			min = current->value;
			min_idx = i;
		}
		current = current->next;
		i++;
	}
	return (min_idx);
}

static void	move_index_to_head(t_stack *a, int index)
{
	int		mid;

	mid = a->size / 2;
	if (index <= mid)
		while (index-- > 0)
			ra(a);
	else
		while (index++ < a->size)
			rra(a);
}

void	sort_2(t_stack *a)
{
	if (a->head && a->head->next && a->head->value > a->head->next->value)
		sa(a);
}

void	sort_3(t_stack *a)
{
	int		first;
	int		second;
	int		third;

	first = a->head->value;
	second = a->head->next->value;
	third = a->head->next->next->value;
	if (first > second && second < third && first < third)
		sa(a);
	else if (first > second && second > third)
		(sa(a), rra(a));
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first < second && second > third && first < third)
		(sa(a), ra(a));
	else if (first < second && second > third && first > third)
		rra(a);
}

void	sort_5(t_stack *a, t_stack *b)
{
	int	min_index;

	while (a->size > 3)
	{
		min_index = find_min_index(a);
		move_index_to_head(a, min_index);
		pb(a, b);
	}
	sort_3(a);
	while (b->size)
		pa(a, b);
}
