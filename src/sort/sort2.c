/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 09:08:45 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/17 19:12:14 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Utility function to return the largest node
*/
t_stack_node	*biggest_node(t_stack_node *a)
{
	int				big;
	t_stack_node	*big_idx;

	if (a != NULL)
	{
		big = a->nbr;
		big_idx = a;
		a = a->nxt;
	}
	else
		return (NULL);
	while (a != NULL)
	{
		if (a->nbr > big)
		{
			big = a->nbr;
			big_idx = a;
		}
		a = a->nxt;
	}
	return (big_idx);
}

/*
** Utility function to return the smallest node
*/
t_stack_node	*smallest_node(t_stack_node *a)
{
	int				sml;
	t_stack_node	*sml_idx;

	if (a != NULL)
	{
		sml = a->nbr;
		sml_idx = a;
		a = a->nxt;
	}
	else
		return (NULL);
	while (a != NULL)
	{
		if (a->nbr < sml)
		{
			sml = a->nbr;
			sml_idx = a;
		}
		a = a->nxt;
	}
	return (sml_idx);
}

/*
** Utility function to count the number of nodes in the double linked
** list
*/
int	count_nodes(t_stack_node *a)
{
	int	count;

	count = 0;
	while (a != NULL)
	{
		count++;
		a = a->nxt;
	}
	return (count);
}

/*
** Utility function to find the minimum cost node from the linked list
*/
t_stack_node	*min_cost_node(t_stack_node *node)
{
	t_stack_node	*cost;

	cost = NULL;
	while (node != NULL)
	{
		if (!cost || node->cost < cost->cost)
			cost = node;
		node = node->nxt;
	}
	return (cost);
}
