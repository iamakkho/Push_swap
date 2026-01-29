/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:02:39 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/28 13:51:55 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **token)
{
	int	i;

	if (!token)
		return ;
	i = 0;
	while (token[i])
		free(token[i++]);
	free(token);
}

void	free_stack(t_stack *s)
{
	t_node	*node;
	t_node	*new;

	node = s->head;
	while (node)
	{
		new = node->next;
		free(node);
		node = new;
	}
	s->head = NULL;
	s->size = 0;
}

void	free_tokens_exit(char **token, t_stack *a)
{
	free_split(token);
	error_exit(a);
}
