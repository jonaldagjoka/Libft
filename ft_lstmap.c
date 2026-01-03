/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgjoka <jgjoka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 15:46:13 by jgjoka            #+#    #+#             */
/*   Updated: 2025/11/02 15:57:12 by jgjoka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static t_list	*create_new_node(void *content, void *(*f)(void *))
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = f(content);
	node->next = NULL;
	return (node);
}

static void	free_partial_list(t_list *lst, void (*del)(void *))
{
	t_list	*tmp;
	t_list	*next;

	tmp = lst;
	while (tmp)
	{
		next = tmp->next;
		if (del)
			del(tmp->content);
		free(tmp);
		tmp = next;
	}
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	t_list	*last_node;

	new_list = NULL;
	last_node = NULL;
	if (!lst || !f)
		return (NULL);
	while (lst)
	{
		new_node = create_new_node(lst->content, f);
		if (!new_node)
		{
			free_partial_list(new_list, del);
			return (NULL);
		}
		if (!new_list)
			new_list = new_node;
		else
			last_node->next = new_node;
		last_node = new_node;
		lst = lst->next;
	}
	return (new_list);
}
