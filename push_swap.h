/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fshiniti <fshiniti@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 15:33:39 by fshiniti          #+#    #+#             */
/*   Updated: 2025/11/21 01:42:44 by fshiniti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "stdlib.h"
# include "unistd.h"
# include "limits.h"

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct s_chunk_data
{
	int	chunk_idx;
	int	cutoff;
	int	pushed;
	int	target_size;
	int	rotations;
}	t_chunk_data;

t_stack	*init_stack_empty(void);
t_stack	*init_stack_from_args(int argc, char **argv);
void	free_stack(t_stack *stack);
int		ft_atoi(const char *str, int *error);
int		has_duplicates(t_stack *stack);
int		get_stack_size(t_stack *stack);
int		is_sorted(t_stack *stack);
void	do_sa(t_stack *stack);
void	do_sb(t_stack *stack);
void	do_ss(t_stack *stack_a, t_stack *stack_b);
void	do_pa(t_stack *stack_a, t_stack *stack_b);
void	do_pb(t_stack *stack_a, t_stack *stack_b);
void	do_ra(t_stack *stack);
void	do_rb(t_stack *stack);
void	do_rr(t_stack *stack_a, t_stack *stack_b);
void	do_rra(t_stack *stack);
void	do_rrb(t_stack *stack);
void	do_rrr(t_stack *stack_a, t_stack *stack_b);
void	do_sa_noprint(t_stack *stack);
void	do_sb_noprint(t_stack *stack);
void	do_ra_noprint(t_stack *stack);
void	do_rb_noprint(t_stack *stack);
void	do_rra_noprint(t_stack *stack);
void	do_rrb_noprint(t_stack *stack);
void	sort_small(t_stack *stack_a, t_stack *stack_b);
void	sort_three(t_stack *stack_a);
void	sort_large(t_stack *stack_a, t_stack *stack_b, int size);
int		*get_sorted_array(t_stack *stack, int size);
int		set_error_and_return(int *error);
int		*get_cutoffs(int *sorted, int size, int chunk_size, int *num_chunks);
void	push_chunks_to_b(t_stack *stack_a, t_stack *stack_b, int *cutoffs,
			int num_chunks);
void	return_to_a(t_stack *stack_a, t_stack *stack_b);
int		find_max_in_b(t_stack *stack_b);
int		simple_find_max(t_stack *stack_b);
int		find_best_value(t_stack *stack_b);
int		calc_rotation_cost(t_stack *stack_b, int target, int reverse);
void	copy_stack_to_array(t_stack *stack, int *arr);
void	bubble_sort(int *arr, int size);
void	push_smallest_to_b(t_stack *stack_a, t_stack *stack_b, int count);
int		find_smallest(t_stack *stack, int *pos);
void	insert_from_b_to_a(t_stack *stack_a, t_stack *stack_b);
int		find_insert_pos(t_stack *stack_a, int value);

#endif
