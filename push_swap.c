/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 10:26:33 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/17 12:39:40 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(t_list **a, t_list **b)
{
	int	size;

	size = ft_lstsize(*a);
	if (size <= 1)
		return ;
	if (!is_sorted(*a))
	{
		if (size == 2)
		{
			if ((*a)->content > (*a)->next->content)
				sa(a);
			return ;
		}
		if (size <= 3)
			sort_small_3(a);
		else if (size <= 5)
			sort_small_5(a, b);
		else
			sort_large(a, b);
	}
}

static int	table_len(char **table)
{
	int	i;

	i = 0;
	if (!table)
		return (i);
	while (table[i])
		i++;
	return (i);
}

void	free_table(char **table)
{
	int	i;

	i = 0;
	while (table[i])
		free(table[i++]);
	free(table);
}

int	main(int argc, char **argv)
{
	char	**split;
	t_list	*a;
	t_list	*b;

	split = NULL;
	if (argc < 2)
		return (0);
	if (argv[2] == NULL)
	{
		split = ft_split(argv[1], ' ');
		a = init_lst(0, table_len(split), split);
		free_table(split);
	}
	else
		a = init_lst(1, argc, argv);
	b = NULL;
	push_swap(&a, &b);
	ft_lstclear(&a);
	ft_lstclear(&b);
	return (0);
}
