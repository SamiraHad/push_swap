/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 11:02:38 by hsamira           #+#    #+#             */
/*   Updated: 2025/04/17 11:02:51 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char const *s, char c)
{
	int	count;
	int	in;

	in = 0;
	count = 0;
	if (!s)
		return (0);
	while (*s)
	{
		if (*s != c && in == 0)
		{
			in = 1;
			count++;
		}
		else if (*s == c)
			in = 0;
		s++;
	}
	return (count);
}

static char	*ft_strdup2(char const *str, int start, int end)
{
	int		i;
	char	*result;

	i = 0;
	result = malloc(sizeof(char) * (end - start + 1));
	if (!result)
		return (NULL);
	while (str[start] != '\0' && start < end)
	{
		result[i] = str[start];
		i++;
		start++;
	}
	result[i] = '\0';
	return (result);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	int		start;
	char	**result_end;

	i = 0;
	j = 0;
	result_end = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!result_end)
		return (NULL);
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			result_end[j++] = ft_strdup2(s, start, i);
		}
	}
	result_end[j] = NULL;
	return (result_end);
}
/*int main ()
{
int			j = 0;
char		*s = "samira..haddad.mozrani";

char **strs ;
strs = ft_split(s, '.');
while (strs[j])
{
	printf("%s\n", strs[j]);
	free(strs[j]);
	j++;
}
free (strs);
return (0);
}*/
