/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 10:22:18 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/13 12:48:01 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_list **a)
{
	t_list	*first;
	t_list	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	last = *a;
	*a = (*a)->next;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
	write(1, "ra\n", 3);
}

void	rb(t_list **b)
{
	t_list	*first;
	t_list	*last;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	last = *b;
	*b = (*b)->next;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
	write(1, "rb\n", 3);
}

void	rr(t_list **a, t_list **b)
{
	ra(a);
	rb(b);
	write(1, "rr\n", 3);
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

	printf("Avant rr:\n");
	printf("a: "); print_list(a);
	printf("b: "); print_list(b);

	rr(&a, &b);

	printf("Après rr:\n");
	printf("a: "); print_list(a);
	printf("b: "); print_list(b);

	return (0);
}*/

/*int main() {
	t_list *b = malloc(sizeof(t_list));
	b->content = 4;
	b->next = malloc(sizeof(t_list));
	b->next->content = 5;
	b->next->next = malloc(sizeof(t_list));
	b->next->next->content = 6;
	b->next->next->next = NULL;

	printf("Avant rb:\n");
	print_list(b);

	rb(&b);

	printf("Après rb:\n");
	print_list(b);

	return (0);
}*/

/*int main() {
	t_list *a = malloc(sizeof(t_list));
	a->content = 1;
	a->next = malloc(sizeof(t_list));
	a->next->content = 2;
	a->next->next = malloc(sizeof(t_list));
	a->next->next->content = 3;
	a->next->next->next = NULL;

	printf("Avant ra:\n");
	print_list(a);

	ra(&a);

	printf("Après ra:\n");
	print_list(a);

	return (0);
}*/
