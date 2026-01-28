/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large_3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 22:00:00 by fshiniti          #+#    #+#             */
/*   Updated: 2025/11/20 22:50:04 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*get_sorted_array(t_stack *stack, int size)
{
	int	*arr;

	arr = malloc(sizeof(int) * size);
	if (!arr)
		return (NULL);
	copy_stack_to_array(stack, arr);
	bubble_sort(arr, size);
	return (arr);
}

int	find_max_in_b(t_stack *stack_b)
{
	if (stack_b->size <= 3)
		return (simple_find_max(stack_b));
	return (find_best_value(stack_b));
}

int	simple_find_max(t_stack *stack_b)
{
	t_node	*current;
	int		max_val;

	current = stack_b->top;
	max_val = current->value;
	while (current)
	{
		if (current->value > max_val)
			max_val = current->value;
		current = current->next;
	}
	return (max_val);
}

int	find_best_value(t_stack *stack_b)
{
	t_node	*current;
	int		best_val;

	current = stack_b->top;
	best_val = current->value;
	while (current)
	{
		if (current->value > best_val)
		{
			best_val = current->value;
		}
		current = current->next;
	}
	return (best_val);
}
