/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:01:10 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/24 12:40:09 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/*
** Defining the user-defined libraries
*/
# include "../../lib/ft_printf/ft_printf.h"
# include "../../lib/libft/libft.h"
# include <limits.h>
/*
** Defining the node structure
*/
typedef struct s_stack_node
{
	int					nbr;
	int					idx;
	int					target;
	int					cost;
	struct s_stack_node	*prev;
	struct s_stack_node	*nxt;
}						t_stack_node;
/*
** Function declarations
*/

void					parsing(int argc, char **argv, t_stack_node **a);
t_stack_node			*create_node(void);
void					del_node(t_stack_node **node);
void					del_list(t_stack_node **node);
int						check_dup(t_stack_node *a);
int						count_split(char **c);
int						int_checker(char *n);
void					node_info(int nbr, int idx, t_stack_node **nxt,
							t_stack_node **prev);
void					create_list1(char *argv, t_stack_node **a);
// void					create_list2(char **argv, t_stack_node **a);
void					print_linked_list(t_stack_node *node);
int						check_ascend(t_stack_node *a);
long					ft_atol(const char *str);
/*
** The operations at disposal for sorting the numbers in stack a
*/

void					sa(t_stack_node **a);
void					sb(t_stack_node **b);
void					ss(t_stack_node **a, t_stack_node **b);
void					pa(t_stack_node **a, t_stack_node **b);
void					pb(t_stack_node **a, t_stack_node **b);
void					ra(t_stack_node **a);
void					rb(t_stack_node **b);
void					rr(t_stack_node **a, t_stack_node **b);
void					rra(t_stack_node **a);
void					rrb(t_stack_node **b);
void					rrr(t_stack_node **a, t_stack_node **b);
void					sort_index(t_stack_node **list);
/*
** The Sorting, Turk algorithm and its utility functions
*/

void					sort(t_stack_node **a);
void					sort_two(t_stack_node **a);
void					sort_three(t_stack_node **a);
void					turk_algorithm(t_stack_node **a, t_stack_node **b);
void					init_target(t_stack_node **a);
void					target_node(t_stack_node **a, t_stack_node *b);
void					calc_cost(t_stack_node *a, int size_a, int size_b);
t_stack_node			*biggest_node(t_stack_node *a);
t_stack_node			*smallest_node(t_stack_node *a);
int						count_nodes(t_stack_node *a);
t_stack_node			*min_cost_node(t_stack_node *node);
void					rotate_stack_anb(t_stack_node **a, t_stack_node **b,
							int size_a, int size_b);
void					rotate_stack_a4b(t_stack_node **a, t_stack_node **b,
							int size_a, int size_b);
void					rot_a(t_stack_node **a, int idx, int sizea);
#endif // PUSH_SWAP_H