/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations1_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 10:57:36 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/19 23:31:57 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

/*
** sa (swap a): Swap the first 2 elements at the top of stack a.
** Do nothing if there is only one element or none.
*/
void	sa(t_stack_node **a)
{
	int	temp;

	if ((*a) == NULL || (*a)->nxt == NULL)
		return ;
	temp = (*a)->nbr;
	(*a)->nbr = (*a)->nxt->nbr;
	(*a)->nxt->nbr = temp;
}

/*
** sb (swap b): Swap the first 2 elements at the top of stack b.
** Do nothing if there is only one element or none.
*/
void	sb(t_stack_node **b)
{
	int	temp;

	if ((*b) == NULL || (*b)->nxt == NULL)
		return ;
	temp = (*b)->nbr;
	(*b)->nbr = (*b)->nxt->nbr;
	(*b)->nxt->nbr = temp;
}

/*
** ss : sa and sb at the same time
*/
void	ss(t_stack_node **a, t_stack_node **b)
{
	int	temp;

	if ((*a) == NULL || (*a)->nxt == NULL || (*b) == NULL || (*b)->nxt == NULL)
		return ;
	temp = (*a)->nbr;
	(*a)->nbr = (*a)->nxt->nbr;
	(*a)->nxt->nbr = temp;
	temp = (*b)->nbr;
	(*b)->nbr = (*b)->nxt->nbr;
	(*b)->nxt->nbr = temp;
}

/*
** pa (push a): Take the first element at the top of b and put it at
** the top of a. Do nothing if b is empty.
**1-> Copy the first node from 'a'
**2-> Delete the node in 'b'
**3-> Re-index 'a' & 'b'
*/
void	pa(t_stack_node **a, t_stack_node **b)
{
	t_stack_node	*temp;

	if ((*b) != NULL)
	{
		temp = (*b);
		if ((*b)->nxt != NULL)
		{
			(*b) = (*b)->nxt;
			(*b)->prev = NULL;
		}
		else
			(*b) = NULL;
		temp->nxt = NULL;
	}
	else
		return ;
	temp->nxt = (*a);
	if ((*a) != NULL)
		(*a)->prev = temp;
	(*a) = temp;
	sort_index(a);
	sort_index(b);
}

/*
** pb (push b): Take the first element at the top of a and put it at
** the top of b. Do nothing if a is empty.
** 1-> Copy the first node from 'b'
** 2-> Delete the node in 'a'
** 3-> Re-index 'a' & 'b'
*/
void	pb(t_stack_node **a, t_stack_node **b)
{
	t_stack_node	*temp;

	if ((*a) != NULL)
	{
		temp = (*a);
		if ((*a)->nxt != NULL)
		{
			(*a) = (*a)->nxt;
			(*a)->prev = NULL;
		}
		else
			(*a) = NULL;
		temp->nxt = NULL;
	}
	else
		return ;
	temp->nxt = (*b);
	if ((*b) != NULL)
		(*b)->prev = temp;
	(*b) = temp;
	sort_index(a);
	sort_index(b);
}
