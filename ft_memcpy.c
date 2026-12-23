/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 22:43:06 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 01:53:56 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

void	*ft_memcpy(void *restrict s1, const void *restrict s2, size_t n)
{
	void *const	s1_o = s1;

	while (n)
	{
		--n;
		*(unsigned char *)(s1) = *(unsigned char *)(s2);
		s1 = (char *)s1 + 1;
		s2 = (char *)s2 + 1;
	}
	return (s1_o);
}
