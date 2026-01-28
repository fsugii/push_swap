/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/05 19:29:47 by fshiniti          #+#    #+#             */
/*   Updated: 2025/07/11 12:02:53 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_pa(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*top_b;

	if (stack_b->size == 0)
		return ;
	top_b = stack_b->top;
	stack_b->top = top_b->next;
	top_b->next = stack_a->top;
	stack_a->top = top_b;
	stack_a->size++;
	stack_b->size--;
	write(1, "pa\n", 3);
}

void	do_pb(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*top_a;

	if (stack_a->size == 0)
		return ;
	top_a = stack_a->top;
	stack_a->top = top_a->next;
	top_a ->next = stack_b->top;
	stack_b->top = top_a;
	stack_a->size--;
	stack_b->size++;
	write(1, "pb\n", 3);
}

void	do_rra(t_stack *stack)
{
	t_node	*last;
	t_node	*second_last;

	if (stack->size < 2)
		return ;
	last = stack->top;
	second_last = NULL;
	while (last->next)
	{
		second_last = last;
		last = last->next;
	}
	second_last->next = NULL;
	last->next = stack->top;
	stack->top = last;
	write (1, "rra\n", 4);
}

void	do_rrb(t_stack *stack)
{
	t_node	*last;
	t_node	*second_last;

	if (stack->size < 2)
		return ;
	last = stack->top;
	second_last = NULL;
	while (last->next)
	{
		second_last = last;
		last = last->next;
	}
	second_last->next = NULL;
	last->next = stack->top;
	stack->top = last;
	write (1, "rrb\n", 4);
}

void	do_rrr(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->size >= 2 && stack_b->size >= 2)
	{
		do_rra_noprint(stack_a);
		do_rrb_noprint(stack_b);
		write(1, "rrr\n", 4);
	}
	else if (stack_a->size >= 2)
		do_rra(stack_a);
	else if (stack_b->size >= 2)
		do_rrb(stack_b);
}
