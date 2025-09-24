/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse1_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:38:54 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/20 01:22:22 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

/*
** Utility function to check if the number of arguments required for the
** push swap are correct or not and creates the linked list.
*/
void	parsing(int argc, char **argv, t_stack_node **a)
{
	char	*arg;
	char	*temp;
	int		i;

	if (argc == 1)
		exit(1);
	i = 1;
	arg = ft_strdup("");
	while (argv[i])
	{
		temp = ft_strjoin(arg, argv[i]);
		free(arg);
		arg = ft_strjoin(temp, " ");
		free(temp);
		i++;
	}
	create_list1(arg, a);
	free(arg);
	if (check_dup(*a))
	{
		ft_printf("\033[31mError\033[0m\n");
		del_list(a);
		exit(1);
	}
}

/*
** Utility function to create a new node
*/
t_stack_node	*create_node(void)
{
	t_stack_node	*node;

	node = malloc(sizeof(t_stack_node));
	if (!node)
		return (NULL);
	node->nbr = 0;
	node->idx = 0;
	node->cost = 0;
	node->target = 0;
	node->nxt = NULL;
	node->prev = NULL;
	return (node);
}

/*
** Utility function to delete a node
*/
void	del_node(t_stack_node **node)
{
	if (!(*node))
		return ;
	(*node)->nxt = NULL;
	(*node)->prev = NULL;
	free(*node);
	*node = NULL;
}

/*
** Utility function to delete an entire list
*/
void	del_list(t_stack_node **node)
{
	t_stack_node	*nxt;

	while ((*node) != NULL)
	{
		nxt = (*node)->nxt;
		del_node(node);
		(*node) = nxt;
		nxt = NULL;
	}
}

/*
** Utility function to check for any duplicate numbers present or not
*/
int	check_dup(t_stack_node *a)
{
	t_stack_node	*temp;

	while (a != NULL)
	{
		temp = a->nxt;
		while (temp != NULL)
		{
			if (a->nbr == temp->nbr)
				return (1);
			temp = temp->nxt;
		}
		a = a->nxt;
	}
	return (0);
}
