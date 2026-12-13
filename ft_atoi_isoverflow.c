/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_isoverflow.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:47:47 by pkongkha          #+#    #+#             */
/*   Updated: 2026/11/04 17:05:32 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

#include <stdbool.h>

bool	ft_atoi_isoverflow(const char *nptr)
{
	int	num;
	int	neg;

	while (ft_isspace(*nptr))
		++nptr;
	neg = 1 - (2 * (*nptr == '-'));
	if (*nptr == '-' || *nptr == '+')
		++nptr;
	num = 0;
	while (ft_isdigit(*nptr))
	{
		num = (num * 10) + ((*nptr - '0') * neg);
		if ((neg == 1 && num < 0)
			|| (neg == -1 && num > 0))
			return (true);
		++nptr;
	}
	return (false);
}
