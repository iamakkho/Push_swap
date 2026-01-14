/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exlist.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 14:24:18 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/14 11:51:13 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

typedef struct s_node
{
	int	value;
	struct s_node *next;
} t_node;

t_node *create_node(int value)
{
	t_node *new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->value = value;
	new->next = NULL;
	return (new);
}

void	swap_node(t_node **head)
{
	t_node *first;
	t_node *second;

	first = *head;
	second = first->next;

	first->next = second->next;
	second->next = first;
	*head = second;
}

void	print_list(t_node *head)
{
	t_node *current;

	current = head;
	while(current)
	{
		printf("%d ->", current->value);
		current = current->next;
	}
	printf("NULL");
}
void	push(t_node **src, t_node **dst)
{
	t_node *node;
	
	if (!*src || !src)
		return;
	
	node = *src;
	*src = node->next;
	node->next = *dst;
	*dst = node;
}
void	rotate(t_node **stack)
{
	t_node *first;
	t_node *last;
	t_node *new_head;
	
	if (!stack || !*stack || !(*stack)->next)
		return;

	first = *stack;
	new_head = first->next;
	last = first;
	while (last->next)
			last = last->next;
	last->next = first;
	first->next = NULL;
	*stack = new_head;
	
}

int	main()
{
	t_node *a;
	t_node *b;
	
	a = create_node(4);
	a->next = create_node(1);
	a->next->next = create_node(3);
	
	b = create_node(9);
	b->next = create_node(8);
	
	print_list(a);
	printf("\n");
	print_list(b);
	printf("\n");

	rotate(&a);

	print_list(a);
	printf("\n");
	print_list(b);
	return (0);
}