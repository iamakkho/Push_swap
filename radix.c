/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:04:43 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/28 13:55:26 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_bits(int n)
{
	int	b;

	b = 0;
	while ((n >> b) != 0)
		b++;
	return (b);
}

static void	radix_pass(t_stack *a, t_stack *b, int bit)
{
	int	i;
	int	n;

	i = 0;
	n = a->size;
	while (i++ < n)
	{
		if (((a->head->value >> bit) & 1) == 0)
			pb(a, b);
		else
			ra(a);
	}
	while (b->size)
		pa(a, b);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int	bit;
	int	bits;

	bits = max_bits(a->size - 1);
	bit = 0;
	while (bit < bits)
		radix_pass(a, b, bit++);
}
