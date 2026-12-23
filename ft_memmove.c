/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 22:46:11 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 01:54:22 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

void	*ft_memmove(void *s1, const void *s2, size_t n)
{
	const void *const	s2_o = s2;

	if (n)
	{
		if (s2 < s1)
		{
			s2 = (const char *)s2 + n - 1;
			s1 = (char *)s1 + n - 1;
			while (1)
			{
				*(unsigned char *)s1 = *(unsigned char *)s2;
				if (s2 == s2_o)
					break ;
				s2 = (const char *)s2 - 1;
				s1 = (char *)s1 - 1;
			}
		}
		else if (s2 > s1)
			ft_memcpy(s1, s2, n);
	}
	return (s1);
}
