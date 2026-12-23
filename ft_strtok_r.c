/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtok_r.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 01:26:41 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 03:00:36 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtok_r(char *restrict s, const char *restrict sep,
	char **restrict state)
{
	if (s)
		*state = s;
	if (!*state)
		return (NULL);
	while (**state && ft_strchr(sep, **state))
		++*state;
	if (!**state)
	{
		*state = NULL;
		return (NULL);
	}
	s = *state;
	while (**state && !ft_strchr(sep, **state))
		++*state;
	if (**state)
	{
		**state = '\0';
		++*state;
	}
	else
		*state = NULL;
	return (s);
}
