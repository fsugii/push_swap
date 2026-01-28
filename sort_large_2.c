/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 16:41:52 by fshiniti          #+#    #+#             */
/*   Updated: 2025/07/26 13:46:50 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	return_to_a(t_stack *stack_a, t_stack *stack_b)
{
	int	max_val;
	int	cost_rb;
	int	cost_rrb;

	while (stack_b->size > 0)
	{
		max_val = find_max_in_b(stack_b);
		cost_rb = calc_rotation_cost(stack_b, max_val, 0);
		cost_rrb = calc_rotation_cost(stack_b, max_val, 1);
		if (cost_rb < cost_rrb)
		{
			while (stack_b->top->value != max_val)
				do_rb(stack_b);
		}
		else
		{
			while (stack_b->top->value != max_val)
				do_rrb(stack_b);
		}
		do_pa(stack_a, stack_b);
	}
}

void	copy_stack_to_array(t_stack *stack, int *arr)
{
	t_node	*current;
	int		i;

	i = 0;
	current = stack->top;
	while (current)
	{
		arr[i++] = current->value;
		current = current->next;
	}
}

void	bubble_sort(int *arr, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}

int	calc_rotation_cost(t_stack *stack_b, int target, int reverse)
{
	t_node	*current;
	int		cost;

	current = stack_b->top;
	cost = 0;
	while (current && current->value != target)
	{
		cost++;
		current = current->next;
	}
	if (reverse)
		cost = stack_b->size - cost;
	return (cost);
}
