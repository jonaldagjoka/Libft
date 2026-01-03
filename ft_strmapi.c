/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgjoka <jgjoka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 14:08:05 by jgjoka            #+#    #+#             */
/*   Updated: 2025/10/28 14:28:58 by jgjoka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*new_start;
	unsigned int	i;
	size_t			len;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	new_start = (char *)malloc(sizeof(char) * (len + 1));
	if (!new_start)
		return (NULL);
	i = 0;
	while (s[i])
	{
		new_start[i] = f(i, s[i]);
		i++;
	}
	new_start[i] = '\0';
	return (new_start);
}
