/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:05:02 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/29 09:10:01 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#define ERROR_ATOI -2147483649

void	error_exit(t_stack *a)
{
	if (a)
		free_stack(a);
	write(2, "Error\n", 6);
	exit(1);
}

static long	parse_atoi(const char *s)
{
	long		res;
	int			sign;

	while (*s && (*s == ' ' || (*s >= 9 && *s <= 13)))
		s++;
	sign = 1;
	if (*s == '+' || *s == '-')
		if (*s++ == '-')
			sign = -1;
	if (!(*s >= '0' && *s <= '9'))
		return (ERROR_ATOI);
	res = 0;
	while (*s >= '0' && *s <= '9')
	{
		res = res * 10 + (*s - '0');
		if ((sign == 1 && (res > INT_MAX)) || (sign == -1 && (-res < INT_MIN)))
			return (ERROR_ATOI);
		s++;
	}
	while (*s && (*s == ' ' || (*s >= 9 && *s <= 13)))
		s++;
	if (*s != '\0')
		return (ERROR_ATOI);
	return (res * sign);
}

static int	is_duplicate(t_stack *a, int number)
{
	t_node	*current;

	current = a->head;
	while (current)
	{
		if (current->value == number)
			return (1);
		current = current->next;
	}
	return (0);
}

void	push_back(t_stack *a, int number)
{
	t_node	*new;
	t_node	*current;

	new = (t_node *)malloc(sizeof(t_node));
	if (!new)
		error_exit(a);
	new->value = number;
	new->next = NULL;
	if (!a->head)
		a->head = new;
	else
	{
		current = a->head;
		while (current->next)
			current = current->next;
		current->next = new;
	}
	a->size++;
}

void	build_stack_a(t_stack *a, size_t argc, char **argv)
{
	char	**token;
	size_t	i;
	size_t	j;
	long	number;

	i = 1;
	while (i < argc)
	{
		token = ft_split(argv[i++]);
		if (!token || !token[0])
			free_tokens_exit(token, a);
		j = 0;
		while (token[j])
		{
			number = parse_atoi(token[j++]);
			if (number == ERROR_ATOI)
				free_tokens_exit(token, a);
			if (is_duplicate(a, number))
				free_tokens_exit(token, a);
			push_back(a, number);
		}
		free_split(token);
	}
}
