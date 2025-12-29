/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 10:27:56 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/17 12:42:29 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	int				content;
	struct s_list	*next;
}					t_list;

typedef struct s_chunk_params
{
	int				*sorted;
	int				chunks;
	int				chunk_size;
	int				remaining;
	int				start;
	int				end;
	int				size;
	t_list			*tmp;
	int				i;
	int				c;
	int				max;
	int				max_pos;
	int				half;
	int				content;
	t_list			*max_node;
}					t_chunk_params;

// Fonctions de tri
void				sort_small_3(t_list **a);
void				sort_small_5(t_list **a, t_list **b);
void				sort_large(t_list **a, t_list **b);

// Fonction push_swap
void				push_swap(t_list **a, t_list **b);

// array_sort
void				array_sort(int *arr, int size);

// Opérations
void				sa(t_list **a);
void				sb(t_list **b);
void				ss(t_list **a, t_list **b);
void				pa(t_list **a, t_list **b);
void				pb(t_list **b, t_list **a);
void				ra(t_list **a);
void				rb(t_list **b);
void				rr(t_list **a, t_list **b);
void				rra(t_list **a);
void				rrb(t_list **b);
void				rrr(t_list **a, t_list **b);

// find
t_list				*find_min(t_list *lst);
t_list				*find_max(t_list *lst);
int					find_position(t_list *lst, int value);

// ft_split
char				**ft_split(char const *s, char c);

// ft_atol
long				ft_atol(const char *str);

// ft_lst
int					ft_lstsize(t_list *lst);
t_list				*ft_lstnew(int content);
void				ft_lstadd_back(t_list **lst, t_list *new);
void				ft_lstclear(t_list **lst);
t_list				*ft_lstlast(t_list *lst);

// lst
void				print_list(t_list *list);
t_list				*init_lst(int start_i, int ac, char **av);

// verification
void				ft_error(t_list **a, t_list **b, char **table, int i);
int					is_valid_num(const char *str);
int					has_values_in_range(t_list *lst, int min, int max);
int					has_duplicates(t_list *lst);
int					is_sorted(t_list *lst);
void				free_table(char **table);

#endif
