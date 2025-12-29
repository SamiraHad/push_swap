/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verification.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 10:46:06 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/15 11:03:59 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(t_list **a, t_list **b, char **table, int i)
{
	if (i == 0)
		free_table(table);
	if (a)
		ft_lstclear(a);
	if (b)
		ft_lstclear(b);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

int	is_valid_num(const char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	has_values_in_range(t_list *lst, int min, int max)
{
	while (lst)
	{
		if (lst->content >= min && lst->content <= max)
			return (1);
		lst = lst->next;
	}
	return (0);
}

int	has_duplicates(t_list *lst)
{
	t_list	*tmp;

	while (lst)
	{
		tmp = lst->next;
		while (tmp)
		{
			if (lst->content == tmp->content)
				return (1);
			tmp = tmp->next;
		}
		lst = lst->next;
	}
	return (0);
}

int	is_sorted(t_list *lst)
{
	if (!lst)
		return (1);
	while (lst->next)
	{
		if (lst->content > lst->next->content)
			return (0);
		lst = lst->next;
	}
	return (1);
}
