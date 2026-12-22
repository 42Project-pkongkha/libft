/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hsearch.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:49:59 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/13 16:51:47 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <search.h>
#include <stddef.h>

static ENTRY	*find(ENTRY item, ENTRY *items)
{
	size_t	i;

	i = 0;
	while (i < HSEARCH_N_ELEMENTS && items[i].key)
	{
		if (ft_strcmp(items[i].key, item.key) == 0)
			return (&items[i]);
		++i;
	}
	return (NULL);
}

static ENTRY	*enter(ENTRY item, ENTRY *items)
{
	size_t	i;

	i = 0;
	while (i < HSEARCH_N_ELEMENTS)
	{
		if (!items[i].key)
		{
			items[i].key = item.key;
			items[i].data = item.data;
			return (&items[i]);
		}
		if (ft_strcmp(items[i].key, item.key) == 0)
		{
			items[i].data = item.data;
			return (&items[i]);
		}
		++i;
	}
	return (NULL);
}

ENTRY	*ft_hsearch(ENTRY item, ACTION action)
{
	static ENTRY	items[HSEARCH_N_ELEMENTS] = {0};

	if (action == ENTER)
		return (enter(item, items));
	if (action == FIND)
		return (find(item, items));
	return (NULL);
}
