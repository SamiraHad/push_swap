/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 10:50:23 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/15 14:52:19 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_list(t_list *list)
{
	while (list)
	{
		printf("%d -> ", list->content);
		list = list->next;
	}
	printf("NULL\n");
}

t_list	*init_lst(int start_i, int ac, char **av)
{
	t_list	*lst;
	int		i;
	long	num;

	lst = NULL;
	i = start_i;
	while (i < ac)
	{
		if (!is_valid_num(av[i]))
			ft_error(&lst, NULL, av, start_i);
		num = ft_atol(av[i]);
		if (num > INT_MAX || num < INT_MIN)
			ft_error(&lst, NULL, av, start_i);
		ft_lstadd_back(&lst, ft_lstnew((int)num));
		i++;
	}
	if (has_duplicates(lst))
		ft_error(&lst, NULL, av, start_i);
	return (lst);
}
