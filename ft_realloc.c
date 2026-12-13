/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_realloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:19:02 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/13 15:44:28 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdlib.h>

void	*ft_realloc(void *ptr, size_t size, size_t old_size)
{
	void *const	new_ptr = malloc(size);

	if (!new_ptr)
		return (NULL);
	if (ptr)
		ft_memcpy(new_ptr, ptr, ft_min(size, old_size));
	free(ptr);
	return (new_ptr);
}
