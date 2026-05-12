/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorts.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 15:54:14 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/08 22:07:41 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_3(t_stack *a)
{
	if (is_sorted(a))
		return ;
	else if (a->index < a->next->index && a->index < a->next->next->index)
	{
		swap(a, 'a', 1);
		rotate(a, 'a', 1);
	}
	else if (a->index > a->next->index && a->index < a->next->next->index)
		swap(a, 'a', 1);
	else if (a->index < a->next->index && a->index > a->next->next->index)
	{
		rev(a, 'a', 1);
	}
	else if (a->index > a->next->index && a->index > a->next->next->index
		&& a->next->index < a->next->next->index)
	{
		rotate(a, 'a', 1);
	}
	else
	{
		swap(a, 'a', 1);
		rev(a, 'a', 1);
	}
}

void	sort_5(t_stack *a, t_stack *b, int target)
{
	while (stack_size(a) > 3)
	{
		if (a->index == 0)
		{
			target++;
			push_b(&a, &b, 1);
		}
		else if (a->index == 1
			&& !((find_index(a, 0, 0) != -1) && stack_size(a) == 4))
			push_b(&a, &b, 1);
		else
		{
			if (find_index(a, target, 0) < stack_size(a) / 2)
				rotate(a, 'a', 1);
			else
				rev(a, 'a', 1);
		}
	}
	sort_3(a);
	if (b->index == 0 && b->next)
		swap(b, 'b', 1);
	while (b)
		push_a(&a, &b, 1);
}

static int	find_max_index(t_stack *s, int max)
{
	max = s->index;
	while (s)
	{
		if (s->index > max)
			max = s->index;
		s = s->next;
	}
	return (max);
}

void	chunks_b(t_stack *a, t_stack *b, int len, int max)
{
	int	pos;

	pos = 0;
	while (b)
	{
		max = find_max_index(b, 0);
		pos = find_index(b, max, 0);
		len = stack_size(b);
		if (pos <= len / 2)
			while (b->index != max)
				rotate(b, 'b', 1);
		else
			while (b->index != max)
				rev(b, 'b', 1);
		push_a(&a, &b, 1);
	}
}

void	chunks_a(t_stack *a, t_stack *b, int chunk, int target)
{
	int	pushed;

	pushed = 0;
	while (a)
	{
		if (a->index <= target)
		{
			push_b(&a, &b, 1);
			rotate(b, 'b', 1);
			target++;
			pushed++;
		}
		else if (a->index <= target + chunk)
		{
			push_b(&a, &b, 1);
			target++;
			pushed++;
		}
		else
			rotate(a, 'a', 1);
	}
	chunks_b(a, b, 0, 0);
}
