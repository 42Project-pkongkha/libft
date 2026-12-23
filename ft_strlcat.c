/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 14:08:29 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 01:58:32 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stddef.h>

size_t	ft_strlcat(char *restrict dst, const char *restrict src, size_t dstsize)
{
	char *const			dst_o = dst;
	const char *const	src_o = src;
	size_t				dst_len;

	while (dstsize && *dst)
	{
		++dst;
		--dstsize;
	}
	dst_len = dst - dst_o;
	if (!dstsize)
		return (dst_len + ft_strlen(src));
	while (--dstsize && *src)
		*dst++ = *src++;
	while (*src)
		++src;
	*dst = '\0';
	return (dst_len + (src - src_o));
}
