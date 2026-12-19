/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:35:07 by sohail            #+#    #+#             */
/*   Updated: 2026/12/19 19:02:37 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(const char *haystack, const char *needle)
{
	int	i;
	int	j;

	if (*needle == '\0')
		return ((char *)haystack);
	i = 0;
	j = 0;
	while (needle[j] && haystack[i])
	{
		if (haystack[i + j] == needle[j])
		{
			j++;
		}
		else
		{
			i++;
			j = 0;
		}
	}
	if (needle[j] == '\0')
		return ((char *)&haystack[i]);
	else
		return (NULL);
}
