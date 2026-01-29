/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 08:38:21 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/28 13:59:25 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;

	a.head = NULL;
	a.size = 0;
	b.head = NULL;
	b.size = 0;
	if (argc < 2)
		return (0);
	build_stack_a(&a, argc, argv);
	if (is_sorted(&a))
		return (free_stack(&a), 0);
	compress_to_ranks(&a);
	if (a.size == 2)
		sort_2(&a);
	else if (a.size == 3)
		sort_3(&a);
	else if (a.size <= 5)
		sort_5(&a, &b);
	else
		radix_sort(&a, &b);
	free_stack(&a);
	return (0);
}
