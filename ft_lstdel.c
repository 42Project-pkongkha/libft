/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdel.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 00:18:49 by pkongkha          #+#    #+#             */
/*   Updated: 2026/12/24 00:35:03 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdel(t_list **lst, t_list *lst_del, void (*del)(void*))
{
	t_list	*lst_curr;

	if (*lst == lst_del)
	{
		*lst = (*lst)->next;
		ft_lstdelone(lst_del, del);
	}
	lst_curr = *lst;
	while (lst_curr)
	{
		if (lst_curr->next == lst_del)
		{
			lst_curr->next = lst_curr->next->next;
			ft_lstdelone(lst_del, del);
			break ;
		}
		lst_curr = lst_curr->next;
	}
}
