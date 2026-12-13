/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 14:08:29 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/13 17:42:45 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stddef.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	char *const			dst_o = dst;
	const char *const	src_o = src;
	size_t				dst_len;

	while (size && *dst)
	{
		++dst;
		--size;
	}
	dst_len = dst - dst_o;
	if (!size)
		return (dst_len + ft_strlen(src));
	while (--size && *src)
		*dst++ = *src++;
	while (*src)
		++src;
	*dst = '\0';
	return (dst_len + (src - src_o));
}
