/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:10:00 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/16 16:27:14 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stddef.h>

char	*ft_strstr(const char *s1, const char *s2)
{
	const size_t	s2_len = ft_strlen(s2);

	while (*s1)
	{
		if (ft_strncmp(s1, s2, s2_len) == 0)
			return ((char *)s1);
		++s1;
	}
	return (NULL);
}
