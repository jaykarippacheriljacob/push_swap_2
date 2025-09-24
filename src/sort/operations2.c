/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 11:02:25 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/23 20:44:14 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** ra (rotate a): Shift up all elements of stack a by 1.
** 1-> Save the value of the first node.
** 2-> For current each node, copy the value from the next node.
** 3-> At the end assign the saved value to the last node.
*/
void	ra(t_stack_node **a)
{
	int				first;
	t_stack_node	*temp;

	if ((*a) == NULL || (*a)->nxt == NULL)
		return ;
	temp = (*a);
	first = temp->nbr;
	while (temp->nxt != NULL)
	{
		temp->nbr = temp->nxt->nbr;
		temp = temp->nxt;
	}
	temp->nbr = first;
	ft_printf("ra\n");
}

/*
** rb (rotate b): Shift up all elements of stack b by 1.
** The first element becomes the last one.
** 1-> Save the value of the first node.
** 2-> For current each node, copy the value from the next node.
** 3-> At the end assign the saved value to the last node.
*/
void	rb(t_stack_node **b)
{
	int				first;
	t_stack_node	*temp;

	if ((*b) == NULL || (*b)->nxt == NULL)
		return ;
	temp = (*b);
	first = temp->nbr;
	while (temp->nxt != NULL)
	{
		temp->nbr = temp->nxt->nbr;
		temp = temp->nxt;
	}
	temp->nbr = first;
	ft_printf("rb\n");
}

/*
** rr : ra and rb at the same time.
** 1-> Save the value of the first node.
** 2-> For current each node, copy the value from the next node.
** 3-> At the end assign the saved value to the last node.
*/
void	rr(t_stack_node **a, t_stack_node **b)
{
	int				first;
	t_stack_node	*temp;

	if ((*a) == NULL || (*a)->nxt == NULL || (*b) == NULL || (*b)->nxt == NULL)
		return ;
	temp = (*a);
	first = temp->nbr;
	while (temp->nxt != NULL)
	{
		temp->nbr = temp->nxt->nbr;
		temp = temp->nxt;
	}
	temp->nbr = first;
	temp = (*b);
	first = temp->nbr;
	while (temp->nxt != NULL)
	{
		temp->nbr = temp->nxt->nbr;
		temp = temp->nxt;
	}
	temp->nbr = first;
	ft_printf("rr\n");
}

/*
** rra (reverse rotate a): Shift down all elements of stack a by 1.
** The last element becomes the first one.
** 1-> Save the value of the last node.
** 2-> Shift each node's value down by one.
** 3-> Assign the saved last value to the first node.
*/
void	rra(t_stack_node **a)
{
	int				tmp;
	int				last;
	t_stack_node	*temp;

	if ((*a) == NULL || a == NULL || (*a)->nxt == NULL)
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
	ft_printf("rra\n");
}

/*
** rrb (reverse rotate b): Shift down all elements of stack b by 1.
** The last element becomes the first one.
** 1-> Save the value of the last node.
** 2-> Shift each node's value down by one.
** 3-> Assign the saved last value to the first node.
*/
void	rrb(t_stack_node **b)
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
	ft_printf("rrb\n");
}
