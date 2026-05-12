/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkers.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 00:25:38 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/09 00:41:19 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	checker_s(t_stack **a, t_stack **b, t_stack **input)
{
	*input = (*input)->next;
	if (*input && (*input)->value == 'a')
		swap(*a, 'a', 0);
	else if (*input && (*input)->value == 'b')
		swap(*b, 'b', 0);
	else if (*input && (*input)->value == 's')
	{
		swap(*a, 'a', 0);
		swap(*b, 'b', 0);
	}
	else
		error_exit(*a, *b, *input);
}

void	checker_rr(t_stack **a, t_stack **b, t_stack **input)
{
	*input = (*input)->next;
	if (*input && (*input)->value == '\n')
	{
		rotate(*a, 'a', 0);
		rotate(*b, 'b', 0);
	}
	else if (*input && (*input)->value == 'a')
		rev(*a, 'a', 0);
	else if (*input && (*input)->value == 'b')
		rev(*b, 'b', 0);
	else if (*input && (*input)->value == 'r')
	{
		rev(*a, 'a', 0);
		rev(*b, 'b', 0);
	}
	else
		error_exit(*a, *b, *input);
}

void	checker_r(t_stack **a, t_stack **b, t_stack **input)
{
	*input = (*input)->next;
	if (*input && (*input)->value == 'a')
		rotate(*a, 'a', 0);
	else if (*input && (*input)->value == 'b')
		rotate(*b, 'b', 0);
	else if (*input && (*input)->value == 'r')
		checker_rr(a, b, input);
	else
		error_exit(*a, *b, *input);
}

void	checker_p(t_stack **a, t_stack **b, t_stack **input)
{
	*input = (*input)->next;
	if (*input && (*input)->value == 'a')
		push_a(a, b, 0);
	else if (*input && (*input)->value == 'b')
		push_b(a, b, 0);
	else
		error_exit(*a, *b, *input);
}
