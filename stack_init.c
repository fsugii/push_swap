/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/04 09:57:44 by fshiniti          #+#    #+#             */
/*   Updated: 2025/11/21 01:45:37 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	has_duplicates(t_stack *stack)
{
	t_node	*current;
	t_node	*compare;

	current = stack->top;
	while (current)
	{
		compare = current->next;
		while (compare)
		{
			if (current->value == compare->value)
				return (1);
			compare = compare->next;
		}
		current = current->next;
	}
	return (0);
}

int	ft_atoi(const char *str, int *error)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (!*str)
		return (set_error_and_return(error));
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		if (result * sign > 2147483647 || result * sign < -2147483648)
			return (set_error_and_return(error));
		str++;
	}
	if (*str != '\0')
		*error = 1;
	return (result * sign);
}

t_stack	*init_stack_empty(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->size = 0;
	return (stack);
}

static int	add_node_to_stack(t_stack *stack, char *arg)
{
	t_node	*new_node;
	t_node	*last;
	int		error;

	error = 0;
	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (0);
	new_node->value = ft_atoi(arg, &error);
	if (error)
		return (free(new_node), 0);
	new_node->next = NULL;
	if (!stack->top)
		stack->top = new_node;
	else
	{
		last = stack->top;
		while (last->next)
			last = last->next;
		last->next = new_node;
	}
	stack->size++;
	return (1);
}

t_stack	*init_stack_from_args(int argc, char **argv)
{
	t_stack	*stack;
	int		i;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->size = 0;
	i = 1;
	while (i < argc)
	{
		if (!add_node_to_stack(stack, argv[i]))
			return (free_stack(stack), NULL);
		i++;
	}
	if (has_duplicates(stack))
		return (free_stack(stack), NULL);
	return (stack);
}
