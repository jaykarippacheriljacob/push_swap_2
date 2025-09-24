/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 13:08:24 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/18 22:34:49 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Utility function to sort the entire stack 'a'
*/
void	sort(t_stack_node **a)
{
	t_stack_node	*b;

	b = NULL;
	if (count_nodes(*a) > 3)
		turk_algorithm(a, &b);
	if (count_nodes(*a) == 3)
		sort_three(a);
	if (count_nodes(*a) == 2)
		sort_two(a);
	if (count_nodes(*a) == 1)
		return ;
	if (b != NULL)
		del_list(&b);
}

/*
** Utility function to sorting algorithm for 2 nodes
*/
void	sort_two(t_stack_node **a)
{
	int	first;
	int	second;

	if (!a || !(*a) || !(*a)->nxt)
		return ;
	first = (*a)->nbr;
	second = (*a)->nxt->nbr;
	if (second < first)
		sa(a);
}

/*
** Utility function to sorting algorithm for 3 nodes
*/
void	sort_three(t_stack_node **a)
{
	int	first;
	int	second;
	int	third;

	if (!a || !(*a) || !(*a)->nxt || !(*a)->nxt->nxt)
		return ;
	first = (*a)->nbr;
	second = (*a)->nxt->nbr;
	third = (*a)->nxt->nxt->nbr;
	if (first < second && second > third && first < third)
	{
		sa(a);
		ra(a);
	}
	else if (first < second && second > third && first > third)
		rra(a);
	else if (first > second && second < third && first < third)
		sa(a);
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first > second && second > third)
	{
		ra(a);
		sa(a);
	}
}

/*
** Utility function with "Turk Algorithm"
*/
void	turk_algorithm(t_stack_node **a, t_stack_node **b)
{
	int				i;
	int				idx;
	t_stack_node	*sml_node;

	i = 0;
	while (count_nodes(*a) > 3)
	{
		if (i++ > 1)
		{
			target_node(a, *b);
			calc_cost(*a, count_nodes(*a), count_nodes(*b));
			rotate_stack_anb(a, b, count_nodes(*a), count_nodes(*b));
		}
		pb(a, b);
	}
	sort_three(a);
	while ((*b))
	{
		rotate_stack_a4b(a, b, count_nodes(*a), count_nodes(*b));
		pa(a, b);
	}
	sml_node = smallest_node(*a);
	idx = sml_node->idx;
	rot_a(a, idx, count_nodes(*a));
}
// 	while (count_nodes(*b) > 0)
// 	{
// 		if (i++ > 1)
// 		{
// 			target_node(b, *a);
// 			calc_cost(*b, count_nodes(*b), count_nodes(*a));
// 			rotate_stack_anb(b, a, count_nodes(*b), count_nodes(*a));
// 		}
// 		pa(a, b);
// 	}
// 	ft_printf("----------------------------\n");
// 	ft_printf("stack B\n");
// 	ft_printf("----------------------------\n");
// 	print_linked_list(*b);
// 	ft_printf("----------------------------\n");
// 	ft_printf("stack A\n");
// 	ft_printf("----------------------------\n");
// 	print_linked_list(*a);
// 	ft_printf("----------------------------\n");
// }
// void	turk_algorithm(t_stack_node **a)
// {
// 	t_stack_node	*b;

// 	b = NULL;
// 	ft_printf("--------------------------\n");
// 	pa(a, &b);
// 	print_linked_list(*a);
// 	ft_printf("--------------------------\n");
// 	pb(a, &b);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	pb(a, &b);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	pb(a, &b);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	rb(&b);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	rrb(&b);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	sa(a);
// 	print_linked_list(*a);
// 	ft_printf("--------------------------\n");
// 	sb(&b);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	ss(a, &b);
// 	print_linked_list(*a);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	rrr(a, &b);
// 	print_linked_list(*a);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	rr(a, &b);
// 	print_linked_list(*a);
// 	print_linked_list(b);
// 	ft_printf("--------------------------\n");
// 	pa(a, &b);
// 	print_linked_list(*a);
// 	ft_printf("--------------------------\n");
// 	ra(a);
// 	print_linked_list(*a);
// 	ft_printf("--------------------------\n");
// 	rra(a);
// 	print_linked_list(*a);
// 	ft_printf("--------------------------\n");
// 	del_list(&b);
// }
