/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:35:07 by sohail            #+#    #+#             */
/*   Updated: 2026/12/18 23:06:30 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	unsigned int	i;
	int				j;

	if (!big || !little)
		return (NULL);
	if (*little == '\0')
		return ((char *)big);
	i = 0;
	j = 0;
	while (i < len && little[j] && big[i])
	{
		if (i + j >= len)
			return (NULL);
		if (big[i + j] == little[j])
			j++;
		else
		{
			i++;
			j = 0;
		}
	}
	if (little[j] == '\0')
		return ((char *)&big[i]);
	else
		return (NULL);
}
