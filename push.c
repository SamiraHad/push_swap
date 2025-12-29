/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 10:24:33 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/13 12:45:37 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **a, t_list **b)
{
	t_list	*temp;

	if (!*b)
		return ;
	temp = *b;
	*b = (*b)->next;
	temp->next = *a;
	*a = temp;
	write(1, "pa\n", 3);
}

void	pb(t_list **b, t_list **a)
{
	t_list	*temp;

	if (!*a)
		return ;
	temp = *a;
	*a = (*a)->next;
	temp->next = *b;
	*b = temp;
	write(1, "pb\n", 3);
}

/*void pb(t_list **b, t_list **a)
{
	if (!*a)
		return ;

	t_list *temp = *a;
	*a = (*a)->next;

	if (*a)
		(*a)->prev = NULL;

	temp->next = *b;

	if (*b)
		(*b)->prev = temp;

	*b = temp;

	write(1, "pb\n", 3);
}*/
/*void print_list(t_list *list) {
	while (list) {
		printf("%d -> ", list->content);
		list = list->next;
	}
	printf("NULL\n");
}*/

/*int main() {
	t_list *a = malloc(sizeof(t_list));
	a->content = 1;
	a->next = malloc(sizeof(t_list));
	a->next->content = 2;
	a->next->next = malloc(sizeof(t_list));
	a->next->next->content = 3;
	a->next->next->next = NULL;

	t_list *b = NULL;

	// Affichage avant l'opération pb
	printf("Avant pb:\n");
	printf("a: ");
	print_list(a);
	printf("b: ");
	print_list(b);

	pb(&b, &a);

	// Affichage après l'opération pb
	printf("\nAprès pb:\n");
	printf("a: ");
	print_list(a);
	printf("b: ");
	print_list(b);

	return (0);
}*/

/*
int	main(void) {
	t_list *a = malloc(sizeof(t_list));
	a->content = 3;
	a->next = malloc(sizeof(t_list));
	a->next->content = 2;
	a->next->next = malloc(sizeof(t_list));
	a->next->next->content = 1;
	a->next->next->next = NULL;

	t_list *b = malloc(sizeof(t_list));
	b->content = 6;
	b->next = malloc(sizeof(t_list));
	b->next->content = 5;
	b->next->next = malloc(sizeof(t_list));
	b->next->next->content = 4;
	b->next->next->next = NULL;

	// Affichage avant l'opération pa
	printf("Avant pa:\n");
	printf("a: ");
	print_list(a);
	printf("b: ");
	print_list(b);


	pa(&a, &b);

	// Affichage après l'opération pa
	printf("\nAprès pa:\n");
	printf("a: ");
	print_list(a);
	printf("b: ");
	print_list(b);

	return (0);
}*/
