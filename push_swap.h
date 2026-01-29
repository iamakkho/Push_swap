/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:03:17 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/29 09:10:06 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <ctype.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
}	t_stack;

/* parse.c */
void	push_back(t_stack *a, int number);
void	build_stack_a(t_stack *a, size_t argc, char **argv);
void	error_exit(t_stack *a);

/* split.c */
char	**ft_split(const char *s);

/* free.c */
void	free_split(char **token);
void	free_stack(t_stack *s);
void	free_tokens_exit(char **token, t_stack *a);

/* utils.c */
int		is_sorted(t_stack *a);

/* ops */
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

/* compress.c */
void	compress_to_ranks(t_stack *a);

/* sort.c */
void	sort_array(int *arr, int size);
void	sort_2(t_stack *a);
void	sort_3(t_stack *a);
void	sort_5(t_stack *a, t_stack *b);

/* radix.c */
void	radix_sort(t_stack *a, t_stack *b);

#endif 