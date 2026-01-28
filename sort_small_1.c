/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 12:03:57 by fshiniti          #+#    #+#             */
/*   Updated: 2025/07/24 16:23:55 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	sort_small(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->size == 2 && !is_sorted(stack_a))
	{
		do_sa(stack_a);
		return ;
	}
	if (stack_a->size == 3)
	{
		sort_three(stack_a);
		return ;
	}
	if (stack_a->size > 3 && stack_a->size <= 5)
	{
		push_smallest_to_b(stack_a, stack_b, stack_a->size -3);
		sort_three(stack_a);
		while (stack_b->size > 0)
		{
			insert_from_b_to_a(stack_a, stack_b);
		}
	}
}

void	sort_three(t_stack *stack_a)
{
	int	top;
	int	mid;
	int	bot;

	top = stack_a->top->value;
	mid = stack_a->top->next->value;
	bot = stack_a->top->next->next->value;
	while (!is_sorted(stack_a))
	{
		if (top > mid && top > bot)
			do_ra(stack_a);
		else if (top > mid)
			do_sa(stack_a);
		else
			do_rra(stack_a);
		top = stack_a->top->value;
		mid = stack_a->top->next->value;
		bot = stack_a->top->next->next->value;
	}
}

void	push_smallest_to_b(t_stack *stack_a, t_stack *stack_b, int count)
{
	int	smallest;
	int	pos;
	int	size;

	while (count > 0)
	{
		size = stack_a->size;
		smallest = find_smallest(stack_a, &pos);
		if (pos < size / 2)
		{
			while (stack_a->top->value != smallest)
				do_ra(stack_a);
		}
		else
		{
			while (stack_a->top->value != smallest)
				do_rra(stack_a);
		}
		do_pb(stack_a, stack_b);
		count--;
	}
}

int	find_smallest(t_stack *stack, int *pos)
{
	t_node	*current;
	int		smallest;
	int		index;
	int		smallest_pos;

	current = stack->top;
	smallest = current->value;
	index = 0;
	smallest_pos = 0;
	while (current)
	{
		if (current->value < smallest)
		{
			smallest = current->value;
			smallest_pos = index;
		}
		current = current->next;
		index++;
	}
	*pos = smallest_pos;
	return (smallest);
}

void	insert_from_b_to_a(t_stack *stack_a, t_stack *stack_b)
{
	int	value;
	int	pos;
	int	size;

	value = stack_b->top->value;
	pos = find_insert_pos(stack_a, value);
	size = stack_a->size;
	if (pos < size / 2)
	{
		while (pos > 0)
		{
			do_ra(stack_a);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			do_rra(stack_a);
			pos++;
		}
	}
	do_pa(stack_a, stack_b);
}
