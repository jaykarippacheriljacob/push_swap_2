/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:00:44 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/20 12:49:23 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	t_stack_node	*a;
	int				i;

	a = NULL;
	i = 1;
	while (argv[i])
	{
		if (ft_strlen(argv[i]) == 0)
		{
			ft_printf("\033[31mError\033[0m\n");
			exit(1);
		}
		i++;
	}
	parsing(argc, argv, &a);
	if (!a)
		return (1);
	if (!check_ascend(a))
		sort(&a);
	del_list(&a);
	return (0);
}
// 	ft_printf("-------------Before-------------\n");
// 	print_linked_list(a);
// 	sort(&a);
// 	ft_printf("-------------After--------------\n");
// 	print_linked_list(a);
// 	del_list(&a);
// }
