/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_try_consume_precision.c                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 18:33:49 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/13 18:06:16 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/ft_printf.h"
#include "ft_printf_consume.h"

#include <libft.h>

void	ft_printf_try_consume_precision(struct s_ft_printf_info *ft_printf_info,
	const char **format)
{
	if (**format == '.')
	{
		++*format;
		ft_printf_info->precision = ft_atoi(*format);
	}
	else
		return ;
	while (ft_isdigit(**format))
		++*format;
}
