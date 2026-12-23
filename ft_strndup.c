/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strndup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 03:24:59 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 03:40:42 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdlib.h>

char	*ft_strndup(const char *s, size_t size)
{
	size_t	copy_len;
	char	*dup;

	copy_len = ft_strlen(s);
	if (copy_len > size)
		copy_len = size;
	dup = malloc(copy_len + 1);
	if (!dup)
		return (NULL);
	ft_memcpy(dup, s, copy_len);
	dup[copy_len] = '\0';
	return (dup);
}
