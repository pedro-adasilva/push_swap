/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 16:17:31 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/09 00:41:58 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
//# include <stdio.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

// errors_checks.c

int		digit_check(int argc, char **argv, int i, int j);
int		error(void);
long	ft_atoi(const char *nptr);
int		long_check(int argc, char **argv, int i, int j);
int		double_check(t_stack *a);

// build_stack.c

t_stack	*add_back(t_stack *a, long value);
t_stack	*free_all(t_stack *a);
t_stack	*build_stack(t_stack *a, int argc, char **argv, int i);
t_stack	*build_input(t_stack *input);

// moves.c

void	swap(t_stack *a, char stack_name, int mode);
void	rotate(t_stack *a, char stack_name, int mode);
void	rev(t_stack *a, char stack_name, int mode);
void	push_b(t_stack **a, t_stack **b, int mode);
void	push_a(t_stack **a, t_stack **b, int mode);

// basic_utils.c

int		is_sorted(t_stack *a);
int		stack_size(t_stack *a);
void	indexation(t_stack *a);
int		find_index(t_stack *a, int target, int position);
void	error_exit(t_stack *a, t_stack *b, t_stack *input);

// sorts.c

void	sort_3(t_stack *a);
void	sort_5(t_stack *a, t_stack *b, int target);
void	chunks_a(t_stack *a, t_stack *b, int chunk, int target);
void	chunks_b(t_stack *a, t_stack *b, int len, int max);

// checker_bonus/checkers.c

void	checker_s(t_stack **a, t_stack **b, t_stack **input);
void	checker_rr(t_stack **a, t_stack **b, t_stack **input);
void	checker_r(t_stack **a, t_stack **b, t_stack **input);
void	checker_p(t_stack **a, t_stack **b, t_stack **input);

//void	print_indexes(t_stack *a, char c);

#endif