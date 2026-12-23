/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 14:25:08 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 02:07:08 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

// NOLINTBEGIN(clang-analyzer-optin.portability.UnixAPI)
void	*ft_calloc(size_t nelem, size_t elsize)
{
	void	*ptr;

	if (!elsize || !nelem)
		return (malloc(0));
	if (nelem > (size_t)(-1) / elsize)
		return (NULL);
	ptr = malloc(nelem * elsize);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, nelem * elsize);
	return (ptr);
}
// NOLINTEND(clang-analyzer-optin.portability.UnixAPI)
