/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_n_check_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/19 17:50:54 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/23 22:25:59 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

/*
** Helper function to apply sorting and also check if it the operations are
** valid or not
*/
static int	apply_sort(char *buff, t_stack_node **a, t_stack_node **b)
{
	if (ft_strncmp(buff, "sa\n", 3) == 0)
		sa(a);
	else if (ft_strncmp(buff, "sb\n", 3) == 0)
		sb(b);
	else if (ft_strncmp(buff, "ss\n", 3) == 0)
		ss(a, b);
	else if (ft_strncmp(buff, "pa\n", 3) == 0)
		pa(a, b);
	else if (ft_strncmp(buff, "pb\n", 3) == 0)
		pb(a, b);
	else if (ft_strncmp(buff, "ra\n", 3) == 0)
		ra(a);
	else if (ft_strncmp(buff, "rb\n", 3) == 0)
		rb(b);
	else if (ft_strncmp(buff, "rr\n", 3) == 0)
		rr(a, b);
	else if (ft_strncmp(buff, "rra\n", 4) == 0)
		rra(a);
	else if (ft_strncmp(buff, "rrb\n", 4) == 0)
		rrb(b);
	else if (ft_strncmp(buff, "rrr\n", 4) == 0)
		rrr(a, b);
	else
		return (0);
	return (1);
}

/*
** Helper function for read_n_sort function
*/
static void	del_n_print(t_stack_node **a, t_stack_node **b)
{
	del_list(a);
	del_list(b);
	exit(1);
}

/*
** Utility function to read the operations from the terminal
** and to execute the operations that were read
*/
void	read_n_sort(t_stack_node **a)
{
	char			*buffer;
	t_stack_node	*b;

	b = NULL;
	buffer = get_next_line(0);
	while (buffer)
	{
		if (!apply_sort(buffer, a, &b))
		{
			free(buffer);
			ft_printf("\033[31mError\033[0m\n");
			del_n_print(a, &b);
		}
		free(buffer);
		buffer = get_next_line(0);
	}
	if (b)
	{
		ft_printf("\033[31mKO\033[0m\n");
		del_n_print(a, &b);
	}
	del_list(&b);
}

/*
** Utility function to check if the Stack A is ascending or not
** The function returns 1 if it passes or 0 if it fails
*/
int	check_ascend(t_stack_node *a)
{
	t_stack_node	*node;
	int				prev_nbr;

	node = a;
	if (!node)
		return (0);
	prev_nbr = node->nbr;
	while (node)
	{
		if (node->nbr < prev_nbr)
			return (0);
		prev_nbr = node->nbr;
		node = node->nxt;
	}
	return (1);
}
