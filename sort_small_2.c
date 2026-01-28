/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 15:57:11 by fshiniti          #+#    #+#             */
/*   Updated: 2025/07/24 15:57:55 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_insert_pos(t_stack *stack_a, int value)
{
	t_node	*current;
	int		pos;

	current = stack_a->top;
	pos = 0;
	if (value < current->value)
		return (0);
	while (current->next)
	{
		if (value > current->value && value < current->next->value)
			return (pos + 1);
		current = current->next;
		pos++;
	}
	return (stack_a->size);
}
