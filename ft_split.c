/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:58:31 by sohail            #+#    #+#             */
/*   Updated: 2026/12/18 23:04:17 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_count(const char *s, int c)
{
	int	word;

	word = 0;
	while (*s)
	{
		while (*s == c && *s)
			s++;
		if (*s)
			word += 1;
		while (*s != c && *s)
			s++;
	}
	return (word);
}

void	ft_bzero(char *s, size_t size)
{
	int	i;

	i = 0;
	while (size > 0)
	{
		s[i] = '\0';
		i++;
		size--;
	}
}

void	ft_coup(const char *s, char **split, int c, int word)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (*s && i < word)
	{
		while (*s == c && *s)
		{
			s++;
		}
		while (*s != c && *s)
		{
			split[i][j] = *s;
			s++;
			j++;
		}
		split[i][j] = '\0';
		j = 0;
		i++;
	}
	split[i] = NULL;
}

void	free_all(char **split, int i)
{
	while (i > 0)
	{
		i--;
		free(split[i]);
	}
	free(split);
}

char	**ft_split(char const *s, char c)
{
	char		**split;
	const char	*str;
	int			len;
	int			word;
	int			i;

	len = 0;
	word = 0;
	str = s;
	i = 0;
	if (!s)
		return (NULL);
	word = ft_count(s, c);
	split = malloc(sizeof(char *) * (word + 1));
	if (!split)
		return (NULL);
	while (*s && i < word)
	{
		while (*s == c && *s)
			s++;
		while (*s != c && *s)
		{
			len++;
			s++;
		}
		split[i] = malloc(sizeof(char) * len + 1);
		if (!split[i])
		{
			free_all(split, i);
			return (NULL);
		}
		ft_bzero(split[i], len + 1);
		len = 0;
		i++;
	}
	ft_coup(str, split, c, word);
	return (split);
}
