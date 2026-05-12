/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 13:52:23 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/08 23:53:13 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *a, char stack_name, int mode)
{
	int	tmp;

	if (!a || !a->next)
		return ;
	tmp = a->index;
	a->index = a->next->index;
	a->next->index = tmp;
	if (mode)
	{
		if (stack_name == 'a')
			write(1, "sa\n", 3);
		else
			write(1, "sb\n", 3);
	}
}

void	rotate(t_stack *a, char stack_name, int mode)
{
	int		tmp;

	if (!a || !a->next)
		return ;
	tmp = a->index;
	while (a->next)
	{
		a->index = a->next->index;
		a = a->next;
	}
	a->index = tmp;
	if (mode)
	{
		if (stack_name == 'a')
			write(1, "ra\n", 3);
		else
			write(1, "rb\n", 3);
	}
}

void	rev(t_stack *a, char stack_name, int mode)
{
	int		tmp;

	if (!a || !a->next)
		return ;
	while (a->next)
		a = a->next;
	tmp = a->index;
	while (a->prev)
	{
		a->index = a->prev->index;
		a = a->prev;
	}
	a->index = tmp;
	if (mode)
	{
		if (stack_name == 'a')
			write(1, "rra\n", 4);
		else
			write(1, "rrb\n", 4);
	}
}

void	push_b(t_stack **a, t_stack **b, int mode)
{
	if (!a || !*a)
		return ;
	if (*b)
	{
		(*b)->prev = *a;
		if ((*a)->next)
		{
			*a = (*a)->next;
			(*a)->prev = NULL;
		}
		else
			*a = NULL;
		(*b)->prev->next = *b;
		*b = (*b)->prev;
	}
	else
	{
		*b = *a;
		*a = (*a)->next;
		(*b)->next = NULL;
		(*a)->prev = NULL;
	}
	if (mode)
		write(1, "pb\n", 3);
}

void	push_a(t_stack **a, t_stack**b, int mode)
{
	if (!b || !*b)
		return ;
	if (*a)
	{
		(*a)->prev = *b;
		if ((*b)->next)
		{
			*b = (*b)->next;
			(*b)->prev = NULL;
		}
		else
			*b = NULL;
		(*a)->prev->next = *a;
		*a = (*a)->prev;
	}
	else
	{
		*a = *b;
		*b = (*b)->next;
		(*b)->prev = NULL;
		(*a)->next = NULL;
	}
	if (mode)
		write(1, "pa\n", 3);
}
