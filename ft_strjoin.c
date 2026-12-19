/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:15:28 by sohail            #+#    #+#             */
/*   Updated: 2026/12/18 22:57:57 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_srlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

void	ft_bzero(char *s, size_t size)
{
	if (!s)
		return ;
	while (size > 0)
	{
		*s = '\0';
		s++;
		size--;
	}
}

void	ft_coup2(const char *s2, char *join)
{
	while (*s2)
	{
		*join = *s2;
		join++;
		s2++;
	}
	*join = '\0';
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*join;
	char	*ptr;
	int		len;

	if (!s1 || !s2)
		return (NULL);
	len = ft_srlen(s1) + ft_srlen(s2);
	len++;
	join = malloc(sizeof(char) * len);
	if (!join)
		return (NULL);
	ft_bzero(join, len);
	ptr = join;
	while (*s1)
	{
		*join = *s1;
		s1++;
		join++;
	}
	ft_coup2(s2, join);
	return (ptr);
}
