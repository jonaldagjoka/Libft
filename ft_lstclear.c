/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgjoka <jgjoka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:39:28 by jgjoka            #+#    #+#             */
/*   Updated: 2025/11/02 15:44:42 by jgjoka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*nextnode;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current != NULL)
	{
		nextnode = current->next;
		del(current->content);
		free(current);
		current = nextnode;
	}
	*lst = NULL;
}
