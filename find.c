/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 10:31:31 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/17 12:06:17 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*find_min(t_list *lst)
{
	t_list	*min;

	if (!lst)
		return (NULL);
	min = lst;
	while (lst)
	{
		if (lst->content < min->content)
			min = lst;
		lst = lst->next;
	}
	return (min);
}

t_list	*find_max(t_list *lst)
{
	t_list	*max;

	if (!lst)
		return (NULL);
	max = lst;
	while (lst)
	{
		if (lst->content > max->content)
			max = lst;
		lst = lst->next;
	}
	return (max);
}

int	find_position(t_list *lst, int value)
{
	int	position;

	position = 0;
	while (lst)
	{
		if (lst->content == value)
			return (position);
		position++;
		lst = lst->next;
	}
	return (-1);
}
