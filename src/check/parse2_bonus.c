/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse2_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 16:26:21 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/24 12:42:42 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

/*
** Helper function to free the split integers
*/
static void	del_split(int n, char **c)
{
	int	i;

	i = 0;
	while (i < n)
	{
		free(c[i++]);
	}
	free(c);
}

/*
** Utility function to count the number of words from the split
*/
int	count_split(char **c)
{
	int	i;

	i = 0;
	while (c[i] != NULL)
		i++;
	return (i);
}

/*
** Utility function to check if theword split is an integer or not
*/
int	int_checker(char *n)
{
	int		i;
	int		sign;
	long	nbr;

	i = 0;
	sign = 0;
	if (!n || n[0] == '\0')
		return (0);
	if (n[i] == '-' || n[i] == '+')
	{
		i++;
		sign = 1;
		if (n[i] == '\0')
			return (0);
	}
	while (n[i] != '\0')
	{
		if (n[i] > '9' || n[i] < '0')
			return (0);
		i++;
	}
	nbr = ft_atol(n);
	if (nbr > INT_MAX || nbr < INT_MIN || (i - sign) > 10)
		return (0);
	return (1);
}

/*
** Utility function to insert the information to the node
*/
void	node_info(int nbr, int idx, t_stack_node **nxt, t_stack_node **prev)
{
	(*nxt) = create_node();
	(*nxt)->nbr = nbr;
	(*nxt)->idx = idx;
	(*nxt)->prev = *prev;
	(*nxt)->nxt = NULL;
	if ((*prev) != NULL)
		(*prev)->nxt = *nxt;
}

/*
** Utility function for creating a list by parsing values in argv[1]
*/
void	create_list1(char *argv, t_stack_node **a)
{
	int				i;
	int				cnt;
	char			**n;
	t_stack_node	*nxt;
	t_stack_node	*prev;

	i = -1;
	n = ft_split(argv, ' ');
	cnt = count_split(n);
	prev = NULL;
	while ((++i) < cnt)
	{
		if (int_checker(n[i]) == 0)
		{
			del_list(a);
			del_split(cnt, n);
			ft_printf("\033[31mError\033[0m\n");
			return ;
		}
		node_info(ft_atoi(n[i]), i, &nxt, &prev);
		if (i == 0)
			*a = nxt;
		prev = nxt;
	}
	del_split(cnt, n);
}
// set the values by splitting the string and saving the integers.
// check if the integers are between max and min?
// check if they are really integers or not!!
// if at any stage this fails free all the linked lists.
// make a 2 way linked circular linked list.
// nxt = a;
// prev = NULL;