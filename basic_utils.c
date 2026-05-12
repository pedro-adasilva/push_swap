/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   basic_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 13:56:51 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/09 15:30:47 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *a)
{
	while (a->next)
	{
		if (a->index > a->next->index)
			return (0);
		a = a->next;
	}
	return (1);
}

int	stack_size(t_stack *a)
{
	int	size;

	size = 0;
	while (a)
	{
		size++;
		a = a->next;
	}
	return (size);
}

void	indexation(t_stack *a)
{
	t_stack	*smaller;
	t_stack	*current;
	int		position;

	smaller = a;
	position = 0;
	while (smaller)
	{
		current = a;
		while (current)
		{
			if (current->value < smaller->value && current->index == -1)
				smaller = current;
			current = current->next;
		}
		smaller->index = position;
		position++;
		smaller = a;
		while (smaller && smaller->index != -1)
			smaller = smaller->next;
	}
}

int	find_index(t_stack *a, int target, int position)
{
	while (a)
	{
		if (a->index == target)
			return (position);
		position++;
		a = a->next;
	}
	return (-1);
}

void	error_exit(t_stack *a, t_stack *b, t_stack *input)
{
	write(2, "Error\n", 6);
	if (a)
		free_all(a);
	if (b)
		free_all(b);
	if (input)
		free_all(input);
	exit(EXIT_FAILURE);
}
