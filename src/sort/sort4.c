/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort4.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 21:40:14 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/18 22:35:16 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Helper function to find the smallest largest number close to first node
** in stack B
*/
static t_stack_node	*find_sml_largest_node(t_stack_node *a, t_stack_node *b)
{
	t_stack_node	*node;
	t_stack_node	*sml_largest_node;

	sml_largest_node = NULL;
	node = a;
	while (node)
	{
		if (node->nbr > b->nbr)
		{
			if (!sml_largest_node || node->nbr < sml_largest_node->nbr)
				sml_largest_node = node;
		}
		node = node->nxt;
	}
	if (!sml_largest_node)
		sml_largest_node = smallest_node(a);
	return (sml_largest_node);
}

/*
** Utility funcction to rotate stack A such that we can push nodes from
** stack B to A
*/
void	rotate_stack_a4b(t_stack_node **a, t_stack_node **b, int size_a,
		int size_b)
{
	t_stack_node	*sml_largest_node;
	int				median_a;
	int				idx;

	(void)size_b;
	median_a = (size_a + 1) / 2;
	sml_largest_node = find_sml_largest_node(*a, *b);
	idx = sml_largest_node->idx;
	if (idx <= median_a)
	{
		while (idx-- > 0)
			ra(a);
	}
	else
	{
		idx = size_a - idx;
		while (idx-- > 0)
			rra(a);
	}
}

/*
** Utility function to siimply rotate the stack A for correct ascending order
*/
void	rot_a(t_stack_node **a, int idx, int sizea)
{
	int	median;

	median = (sizea + 1) / 2;
	if (idx <= median)
	{
		while (idx-- != 0)
			ra(a);
	}
	else
	{
		idx = sizea - idx;
		while (idx-- > 0)
			rra(a);
	}
}
