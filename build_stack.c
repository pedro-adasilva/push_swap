/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 16:23:09 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/09 00:52:29 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*add_back(t_stack *a, long value)
{
	t_stack	*new;
	t_stack	*temp;

	if (value == 2147483648)
		return (NULL);
	new = (t_stack *)malloc(sizeof(t_stack));
	if (!new)
	{
		free_all(a);
		return (NULL);
	}
	new->value = (int)value;
	new->index = -1;
	new->next = NULL;
	new->prev = NULL;
	if (!a)
		return (new);
	temp = a;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
	new->prev = temp;
	return (a);
}

t_stack	*free_all(t_stack *a)
{
	t_stack	*temp;

	while (a)
	{
		temp = a;
		a = a->next;
		free(temp);
	}
	return (NULL);
}

t_stack	*build_stack(t_stack *a, int argc, char **argv, int i)
{
	int	j;

	j = 0;
	while (i < argc)
	{
		while (argv[i][j])
		{
			while (argv[i][j] == ' ' || (argv[i][j] >= 8 && argv[i][j] <= 13))
				j++;
			if (argv[i][j])
			{
				a = add_back(a, ft_atoi(&argv[i][j]));
				if (!a)
					return (NULL);
			}
			while (!(argv[i][j] == ' '
				|| (argv[i][j] >= 8 && argv[i][j] <= 13))
				&& argv[i][j] != '\0')
				j++;
		}
		j = 0;
		i++;
	}
	return (a);
}

t_stack	*build_input(t_stack *input)
{
	char	c;
	int		bytes;

	bytes = read(0, &c, 1);
	if (bytes <= 0)
	{
		write(2, "Error\n", 6);
		exit(EXIT_FAILURE);
	}
	while (bytes > 0)
	{
		if (c == 's' || c == 'r' || c == 'a'
			|| c == 'b' || c == 'p' || c == '\n')
			input = add_back(input, (long)c);
		else
		{
			write(2, "Error\n", 6);
			free_all(input);
			exit(EXIT_FAILURE);
		}
		bytes = read(0, &c, 1);
	}
	return (input);
}
