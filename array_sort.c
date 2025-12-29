/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   array_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/12 11:50:41 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/14 14:34:43 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	array_sort(int *arr, int size)
{
	int	sorted;
	int	i;
	int	tmp;

	sorted = 0;
	while (!sorted)
	{
		sorted = 1;
		i = 0;
		while (i < size - 1)
		{
			if (arr[i] > arr[i + 1])
			{
				tmp = arr[i];
				arr[i] = arr[i + 1];
				arr[i + 1] = tmp;
				sorted = 0;
			}
			i++;
		}
	}
}

/*int	main(void)
{
	int	i;
	int	array[] = {1, 6, 7, 12, 4, 3};

	i = 0;
	array_sort(array, 6);
	while (i < 6)
	{
		printf("%d\n", array[i]);
		i++;
	}
	return (0);
}*/
