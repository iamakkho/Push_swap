/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtodzzi <mtodzzi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 14:04:45 by mtodzzi           #+#    #+#             */
/*   Updated: 2026/01/11 14:33:21 by mtodzzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

struct IdList
{
	int	age;
	char *name;
	struct IdList *next; 
};

struct IdList *createNode(int age, const char *name)
{
	struct IdList *newNode = malloc(sizeof(struct IdList));

	if (!newNode)
		return NULL;

	newNode->age = age;
	newNode->name = strdup(name);
	newNode->next = NULL;
	return newNode;
}

void pushFront(struct IdList **head, int age, const char *name)
{
	struct IdList *newNode = createNode(age, name);
	newNode->next = *head;
	*head = newNode;
}
int	main()
{
	struct IdList *myList;

	myList = createNode(26, "Makko");
	
	pushFront(&myList, 26, "Makko");
	puts(myList->name);
	pushFront(&myList, 18, "Momo");
	puts(myList->name);
	return 0;
}

