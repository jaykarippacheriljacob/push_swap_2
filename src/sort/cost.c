/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 13:22:36 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/19 13:44:36 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Utility function to initialize the targets inside the linked list to -1
*/
void	init_target(t_stack_node **a)
{
	t_stack_node	*node;

	node = (*a);
	while (node != NULL)
	{
		node->target = -1;
		node = node->nxt;
	}
}

// /*
// ** Utility function to find the target node index inisde stack B
// ** Go through every node in A.
// ** Look for the smallest nb->nbr that is > na->nbr.
// ** If none is bigger, choose the maximum element in B.
// */
// void	target_node(t_stack_node **a, t_stack_node *b)
// {
// 	t_stack_node	*nodea;
// 	t_stack_node	*nodeb;
// 	t_stack_node	*best;

// 	init_target(a);
// 	nodea = (*a);
// 	while (nodea != NULL)
// 	{
// 		best = NULL;
// 		nodeb = b;
// 		while (nodeb != NULL)
// 		{
// 			if (nodeb->nbr > nodea->nbr)
// 			{
// 				if (!best || nodeb->nbr < best->nbr)
// 					best = nodeb;
// 			}
// 			nodeb = nodeb->nxt;
// 		}
// 		if (!best)
// 			best = biggest_node(b);
// 		nodea->target = best->idx;
// 		nodea = nodea->nxt;
// 	}
// }

/*
** Utility function to find the target node index inisde stack B
** Go through every node in A.
** Look for the largest nb->nbr that is < na->nbr.
** If none is smaller, choose the minimum element in B.
*/
void	target_node(t_stack_node **a, t_stack_node *b)
{
	t_stack_node	*nodea;
	t_stack_node	*nodeb;
	t_stack_node	*best;

	init_target(a);
	nodea = (*a);
	while (nodea != NULL)
	{
		best = NULL;
		nodeb = b;
		while (nodeb != NULL)
		{
			if (nodeb->nbr < nodea->nbr)
			{
				if (!best || nodeb->nbr > best->nbr)
					best = nodeb;
			}
			nodeb = nodeb->nxt;
		}
		if (!best)
			best = smallest_node(b);
		nodea->target = best->idx;
		nodea = nodea->nxt;
	}
}

/*
** Helper function to reduce the number of lines of the cal_cost
*/
static int	sub_calc_cost(int idx_a, int idx_b, int size_a, int size_b)
{
	int	cost;
	int	cost_a;
	int	cost_b;

	cost = 0;
	if (idx_a <= size_a / 2)
		cost_a = idx_a;
	else
		cost_a = size_a - idx_a;
	if (idx_b <= size_b / 2)
		cost_b = idx_b;
	else
		cost_b = size_b - idx_b;
	if ((idx_a <= size_a / 2 && idx_b <= size_b / 2) || (idx_a > size_a / 2
			&& idx_b > size_b / 2))
	{
		if (cost_a > cost_b)
			cost = cost_a;
		else
			cost = cost_b;
	}
	else
		cost = cost_a + cost_b;
	return (cost);
}

/*
** Utility function for the calculation of the cost for the push of a node in
** the linked list.
** Set the target node for each node.
** Find cost = cost_own_stack + cost_neighbor_stack
*/
void	calc_cost(t_stack_node *a, int size_a, int size_b)
{
	t_stack_node	*node;

	node = a;
	while (node != NULL)
	{
		node->cost = sub_calc_cost(node->idx, node->target, size_a, size_b);
		node = node->nxt;
	}
}

// /*
// ** Helper function to reduce the number of lines of the cal_cost
// */
// static void	sub_calc_cost(t_stack_node *node, int size_a, int size_b)
// {
// 	int	median_a;
// 	int	median_b;

// 	median_a = (size_a + 1) / 2;
// 	median_b = (size_b + 1) / 2;
// 	if (node->idx <= median_a && node->target <= median_b)
// 	{
// 		if (node->idx < node->target)
// 			node->cost = node->idx + (node->target - node->idx);
// 		else
// 			node->cost = node->idx + (node->idx - node->target);
// 	}
// 	else if (node->idx > median_a && node->target > median_b)
// 	{
// 		if (node->idx < node->target)
// 			node->cost = (size_a - node->idx) + ((size_b - node->target)
// 					- (size_a - node->idx));
// 		else
// 			node->cost = (size_a - node->idx) + ((size_a - node->idx) - (size_b
// 						- node->target));
// 	}
// 	else if (node->idx <= median_a && node->target > median_b)
// 		node->cost = node->idx + (size_b - node->target);
// 	else if (node->idx > median_a && node->target <= median_b)
// 		node->cost = (size_a - node->idx) + node->target;
// }

// /*
// ** Utility function for the calculation of the cost for the push of a node in
// ** the linked list.
// ** Set the target node for each node.
// ** Find cost = cost_own_stack + cost_neighbor_stack
// */
// void	calc_cost(t_stack_node *a, int size_a, int size_b)
// {
// 	t_stack_node	*node;

// 	node = a;
// 	while (node != NULL)
// 	{
// 		node->cost = 0;
// 		sub_calc_cost(node, size_a, size_b);
// 		node = node->nxt;
// 	}
// }