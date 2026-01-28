/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:38:57 by fshiniti          #+#    #+#             */
/*   Updated: 2025/07/24 16:09:20 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_large(t_stack *stack_a, t_stack *stack_b, int size)
{
	int	*sorted;
	int	*cutoffs;
	int	chunk_size;
	int	num_chunks;

	if (size <= 100)
		chunk_size = 20;
	else if (size <= 300)
		chunk_size = 30;
	else
		chunk_size = 45;
	sorted = get_sorted_array(stack_a, size);
	cutoffs = get_cutoffs(sorted, size, chunk_size, &num_chunks);
	push_chunks_to_b(stack_a, stack_b, cutoffs, num_chunks);
	return_to_a(stack_a, stack_b);
	free(sorted);
	free(cutoffs);
}

int	*get_cutoffs(int *sorted, int size, int chunk_size, int *num_chunks)
{
	int	*cutoffs;
	int	i;
	int	idx;

	*num_chunks = size / chunk_size;
	if (size % chunk_size)
		(*num_chunks)++;
	cutoffs = malloc(sizeof(int) * *num_chunks);
	if (!cutoffs)
		return (NULL);
	i = 0;
	while (i < *num_chunks)
	{
		idx = (i + 1) * chunk_size - 1;
		if (idx >= size)
			idx = size - 1;
		cutoffs[i] = sorted[idx];
		i++;
	}
	return (cutoffs);
}

static void	process_chunk_element(t_stack *stack_a, t_stack *stack_b,
		t_chunk_data *data, int *cutoffs)
{
	if (stack_a->top->value <= data->cutoff)
	{
		do_pb(stack_a, stack_b);
		if (stack_b->size > 1)
		{
			if (data->chunk_idx > 0 && stack_b->top->value
				< cutoffs[data->chunk_idx - 1])
				do_rb(stack_b);
		}
		data->pushed++;
		data->rotations = 0;
	}
	else
	{
		do_ra(stack_a);
		data->rotations++;
	}
}

void	push_chunks_to_b(t_stack *stack_a, t_stack *stack_b, int *cutoffs,
		int num_chunks)
{
	t_chunk_data	data;

	data.chunk_idx = 0;
	while (stack_a->size > 0 && data.chunk_idx < num_chunks)
	{
		data.cutoff = cutoffs[data.chunk_idx];
		data.pushed = 0;
		data.target_size = (stack_a->size + num_chunks - 1 - data.chunk_idx)
			/ (num_chunks - data.chunk_idx);
		data.rotations = 0;
		while (data.pushed < data.target_size && stack_a->size > 0)
		{
			process_chunk_element(stack_a, stack_b, &data, cutoffs);
			if (data.rotations >= stack_a->size)
				break ;
		}
		data.chunk_idx++;
	}
}
