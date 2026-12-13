/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strspn.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:01:11 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/13 17:42:01 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stddef.h>

size_t	ft_strspn(const char *s1, const char *s2)
{
	size_t	cnt;

	cnt = 0;
	while (*s1 && ft_strchr(s2, *s1))
	{
		++cnt;
		++s1;
	}
	return (cnt);
}
