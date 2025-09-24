/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/19 16:50:17 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/23 21:07:21 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	int				stat;
	int				i;

	a = NULL;
	i = 1;
	while (argv[i])
	{
		if (ft_strlen(argv[i++]) == 0)
		{
			ft_printf("\033[31mError\033[0m\n");
			exit(1);
		}
	}
	parsing(argc, argv, &a);
	if (!a)
		return (1);
	read_n_sort(&a);
	stat = check_ascend(a);
	if (stat == 1)
		ft_printf("\033[32mOK\033[0m\n");
	else
		ft_printf("\033[31mKO\033[0m\n");
	del_list(&a);
	return (0);
}
