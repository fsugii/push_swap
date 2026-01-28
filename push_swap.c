/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 15:34:04 by fshiniti          #+#    #+#             */
/*   Updated: 2025/07/06 14:43:14 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		size;

	if (argc < 2)
		return (0);
	stack_a = init_stack_from_args(argc, argv);
	if (!stack_a)
		return (write(2, "Error\n", 6), 1);
	stack_b = init_stack_empty();
	if (!stack_b)
	{
		free_stack(stack_a);
		return (write(2, "Error\n", 6), 1);
	}
	size = get_stack_size(stack_a);
	if (is_sorted(stack_a))
		return (free_stack(stack_a), free_stack(stack_b), 0);
	if (size <= 5)
		sort_small(stack_a, stack_b);
	else
		sort_large(stack_a, stack_b, size);
	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}
