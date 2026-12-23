/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 02:37:59 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 01:41:43 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	num;
	int	neg;

	while (ft_isspace(*str))
		++str;
	neg = 1 - (2 * (*str == '-'));
	if (*str == '-' || *str == '+')
		++str;
	num = 0;
	while (ft_isdigit(*str))
	{
		num = (num * 10) + ((*str - '0') * neg);
		++str;
	}
	return (num);
}
