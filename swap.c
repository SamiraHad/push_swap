/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 10:23:05 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/13 12:48:33 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_list **a)
{
	int	temp;

	if (!a || !(*a) || !(*a)->next)
		return ;
	temp = (*a)->content;
	(*a)->content = (*a)->next->content;
	(*a)->next->content = temp;
	write(1, "sa\n", 3);
}

void	sb(t_list **b)
{
	int	temp;

	if (*b != NULL && (*b)->next != NULL)
	{
		temp = (*b)->content;
		(*b)->content = (*b)->next->content;
		(*b)->next->content = temp;
		write(1, "sb\n", 3);
	}
}

void	ss(t_list **a, t_list **b)
{
	int	tmp;

	if (*a && (*a)->next)
	{
		tmp = (*a)->content;
		(*a)->content = (*a)->next->content;
		(*a)->next->content = tmp;
	}
	if (*b && (*b)->next)
	{
		tmp = (*b)->content;
		(*b)->content = (*b)->next->content;
		(*b)->next->content = tmp;
	}
	write(1, "ss\n", 3);
}

/*void print_list(t_list *list)
{
	while (list)
	{
		printf("%d -> ", list->content);
		list = list->next;
	}
	printf("NULL\n");
}*/

/*int main()
{
	t_list *a = malloc(sizeof(t_list));
	a->content = 1;
	a->next = malloc(sizeof(t_list));
	a->next->content = 2;
	a->next->next = malloc(sizeof(t_list));
	a->next->next->content = 3;
	a->next->next->next = NULL;

	t_list *b = malloc(sizeof(t_list));
	b->content = 4;
	b->next = malloc(sizeof(t_list));
	b->next->content = 5;
	b->next->next = malloc(sizeof(t_list));
	b->next->next->content = 6;
	b->next->next->next = NULL;

	printf("Avant ss:\n");
	printf("a: ");
		print_list(a);
	printf("b: ");
		print_list(b);

	ss(&a, &b);

	printf("Après ss:\n");
	printf("a: ");
		print_list(a);
	printf("b: ");
		print_list(b);

	return (0);
}*/

/*int main()
{
	t_list *b = malloc(sizeof(t_list));
	b->content = 1;
	b->next = malloc(sizeof(t_list));
	b->next->content = 2;
	b->next->next = malloc(sizeof(t_list));
	b->next->next->content = 3;
	b->next->next->next = NULL;

	printf("Avant sb:\n");
	printf("b: ");
	print_list(b);

	sb(&b);

	printf("Après sb:\n");
	printf("b: ");
	print_list(b);

	return (0);
}*/

/*
int	main(void)
{
	t_list *a = malloc(sizeof(t_list));
	a->content = 1;
	a->next = malloc(sizeof(t_list));
	a->next->content = 2;
	a->next->next = malloc(sizeof(t_list));
	a->next->next->content = 3;
	a->next->next->next = NULL;

	printf("Avant sa:\n");
	printf("a: ");
		print_list(a);

	sa(&a);

	printf("Après sa:\n");
	printf("a: ");
		print_list(a);

	return (0);
}*/
