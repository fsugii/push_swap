/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/05 13:27:27 by fshiniti          #+#    #+#             */
/*   Updated: 2025/07/05 18:10:04 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_sa(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (stack->size < 2)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->top = second;
	write(1, "sa\n", 3);
}

void	do_sb(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (stack->size < 2)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->top = second;
	write(1, "sb\n", 3);
}

void	do_sa_noprint(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (stack->size < 2)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->top = second;
}

void	do_sb_noprint(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (stack->size < 2)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->top = second;
}

void	do_ss(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->size >= 2 && stack_b->size >= 2)
	{
		do_sa_noprint(stack_a);
		do_sb_noprint(stack_b);
		write (1, "ss\n", 3);
	}
	else if (stack_a->size >= 2)
		do_sa(stack_a);
	else if (stack_b->size >= 2)
		do_sb(stack_b);
}
