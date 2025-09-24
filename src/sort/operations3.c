/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 11:15:11 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/23 20:46:11 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Static helper function for rrr due to limitation in the number of lines
*/
static void	rrr_helper(t_stack_node **b)
{
	int				tmp;
	int				last;
	t_stack_node	*temp;

	if ((*b) == NULL || b == NULL || (*b)->nxt == NULL)
		return ;
	temp = (*b);
	last = temp->nbr;
	while (temp->nxt != NULL)
	{
		tmp = temp->nxt->nbr;
		temp->nxt->nbr = last;
		last = tmp;
		temp = temp->nxt;
	}
	(*b)->nbr = last;
}

/*
** rrr : rra and rrb at the same time.
** 1-> Save the value of the last node.
** 2-> Shift each node's value down by one.
** 3-> Assign the saved last value to the first node.
*/
void	rrr(t_stack_node **a, t_stack_node **b)
{
	int				tmp;
	int				last;
	t_stack_node	*temp;

	if ((*a) == NULL || a == NULL || (*a)->nxt == NULL || (*b) == NULL
		|| b == NULL || (*b)->nxt == NULL)
		return ;
	temp = (*a);
	last = temp->nbr;
	while (temp->nxt != NULL)
	{
		tmp = temp->nxt->nbr;
		temp->nxt->nbr = last;
		last = tmp;
		temp = temp->nxt;
	}
	(*a)->nbr = last;
	rrr_helper(b);
	ft_printf("rrr\n");
}

/*
** Utility function to sort the index inside the linked list
*/
void	sort_index(t_stack_node **list)
{
	int				i;
	t_stack_node	*temp;

	i = 0;
	if ((*list) != NULL || list != NULL)
		temp = (*list);
	else
		return ;
	while (temp != NULL)
	{
		temp->idx = i;
		temp = temp->nxt;
		i++;
	}
}
