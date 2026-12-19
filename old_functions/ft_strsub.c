/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strsub.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:35:13 by sohail            #+#    #+#             */
/*   Updated: 2026/12/19 18:55:03 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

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

char	*ft_strsub(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	char	*ptr;

	if (!s)
		return (NULL);
	sub = malloc(sizeof(char) * len + 1);
	if (!sub)
		return (NULL);
	ft_bzero(sub, len + 1);
	ptr = sub;
	while (s[start] && len > 0)
	{
		*sub = s[start];
		sub++;
		len--;
	}
	return (ptr);
}
