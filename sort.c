/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/13 12:42:11 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/17 11:54:24 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_small_3(t_list **a)
{
	int	top;
	int	mid;
	int	bottom;

	top = (*a)->content;
	mid = (*a)->next->content;
	bottom = (*a)->next->next->content;
	if (top > mid && mid < bottom && top < bottom)
		sa(a);
	else if (top > mid && mid > bottom)
	{
		sa(a);
		rra(a);
	}
	else if (top > mid && mid < bottom)
		ra(a);
	else if (top < mid && mid > bottom && top < bottom)
	{
		rra(a);
		sa(a);
	}
	else if (top < mid && mid > bottom)
		rra(a);
}

void	sort_small_5(t_list **a, t_list **b)
{
	t_list	*min;
	int		pos;
	int		half;

	while (ft_lstsize(*a) > 3)
	{
		min = find_min(*a);
		pos = find_position(*a, min->content);
		half = ft_lstsize(*a) / 2;
		if (pos <= half)
		{
			while ((*a)->content != min->content)
				ra(a);
		}
		else
		{
			while ((*a)->content != min->content)
				rra(a);
		}
		pb(b, a);
	}
	sort_small_3(a);
	while (*b)
		pa(a, b);
}

static void	push_chunks_from_a_to_b(t_list **a, t_list **b, t_chunk_params *p)
{
	while (++(p->c) < p->chunks)
	{
		p->end = p->start + p->chunk_size - 1;
		if (p->c < p->remaining)
			p->end++;
		while (has_values_in_range(*a, p->sorted[p->start], p->sorted[p->end]))
		{
			p->content = (*a)->content;
			if (p->content >= p->sorted[p->start]
				&& p->content <= p->sorted[p->end])
			{
				pb(b, a);
				if (ft_lstsize(*b) > 1 && p->content < p->sorted[(p->start
							+ p->end) / 2])
					rb(b);
			}
			else
				ra(a);
		}
		p->start = p->end + 1;
	}
}

static void	push_max_from_b_to_a(t_list **a, t_list **b, t_chunk_params *p)
{
	while (*b)
	{
		p->max_node = find_max(*b);
		p->max_pos = find_position(*b, p->max_node->content);
		p->half = ft_lstsize(*b) / 2;
		if (p->max_pos <= p->half)
		{
			while ((*b)->content != p->max_node->content)
				rb(b);
		}
		else
		{
			while ((*b)->content != p->max_node->content)
				rrb(b);
		}
		pa(a, b);
	}
}

void	sort_large(t_list **a, t_list **b)
{
	t_chunk_params	p;

	p.size = ft_lstsize(*a);
	p.sorted = malloc(p.size * sizeof(int));
	if (!p.sorted)
		ft_error(a, b, NULL, 1);
	p.tmp = *a;
	p.i = 0;
	while (p.tmp)
	{
		p.sorted[p.i++] = p.tmp->content;
		p.tmp = p.tmp->next;
	}
	array_sort(p.sorted, p.size);
	p.chunks = 4;
	if (p.size > 100)
		p.chunks = 8;
	p.chunk_size = p.size / p.chunks;
	p.remaining = p.size % p.chunks;
	p.start = 0;
	p.c = -1;
	push_chunks_from_a_to_b(a, b, &p);
	push_max_from_b_to_a(a, b, &p);
	free(p.sorted);
}

/*void	sort_large(t_list **a, t_list **b)
{
	t_chunk_params	p;

	p.size = ft_lstsize(*a);
	p.sorted = malloc(p.size * sizeof(int));
	if (!p.sorted)
		ft_error(a, b);
	p.tmp = *a;
	p.i = 0;
	while (p.tmp)
	{
		p.sorted[p.i++] = p.tmp->content;
		p.tmp = p.tmp->next;
	}
	array_sort(p.sorted, p.size);
	p.chunks = (p.size <= 100) ? 4 : 8;
	p.chunk_size = p.size / p.chunks;
	p.remaining = p.size % p.chunks;
	p.start = 0;
	p.c = -1;
	while (++p.c < p.chunks)
	{
		p.end = p.start + p.chunk_size - 1;
		if (p.c < p.remaining)
			p.end++;
		while (has_values_in_range(*a, p.sorted[p.start], p.sorted[p.end]))
		{
			p.content = (*a)->content;
			if (p.content >= p.sorted[p.start] && p.content <= p.sorted[p.end])
			{
				pb(b, a);
				if (ft_lstsize(*b) > 1 && p.content < p.sorted[(p.start + p.end)
					/ 2])
					rb(b);
			}
			else
				ra(a);
		}
		p.start = p.end + 1;
	}
	while (*b)
	{
		p.max_node = find_max(*b);
		p.max_pos = find_position(*b, p.max_node->content);
		p.half = ft_lstsize(*b) / 2;
		if (p.max_pos <= p.half)
		{
			while ((*b)->content != p.max_node->content)
				rb(b);
		}
		else
		{
			while ((*b)->content != p.max_node->content)
				rrb(b);
		}
		pa(a, b);
	}
	free(p.sorted);
}*/
