/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sohail <sohail@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 00:06:12 by sohail            #+#    #+#             */
/*   Updated: 2026/12/15 00:06:54 by sohail           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*node;

	if (!lst || !*lst || !del)
		return ;
	node = *lst;
	while (node != NULL)
	{
		del(node->content);
		node->content = NULL;
		node = node->next;
		free(*lst);
		*lst = node;
	}
	*lst = NULL;
}
