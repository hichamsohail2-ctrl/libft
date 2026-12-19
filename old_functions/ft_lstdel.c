/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdel.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:33:33 by sohail            #+#    #+#             */
/*   Updated: 2026/12/19 18:56:48 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"
#include <stdlib.h>

void	ft_lstdel(t_list **alst, void (*del)(void *, size_t))
{
	t_list	*har;

	if (!alst || !*alst || !del)
		return ;
	har = *alst;
	while (har != NULL)
	{
		del(har->content, har->content_size);
		har->content = NULL;
		har = har->next;
		free(*alst);
		*alst = har;
	}
	*alst = NULL;
}
