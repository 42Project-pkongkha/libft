/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_realloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:19:02 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 01:57:33 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdlib.h>

static size_t	ft_min_size(size_t s1, size_t s2)
{
	if (s1 > s2)
		return (s2);
	return (s1);
}

void	*ft_realloc_np(void *ptr, size_t size, size_t old_size)
{
	void *const	new_ptr = malloc(size);

	if (!new_ptr)
		return (NULL);
	if (ptr)
		ft_memcpy(new_ptr, ptr, ft_min_size(size, old_size));
	free(ptr);
	return (new_ptr);
}
