/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 20:21:43 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/09 15:28:08 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*checker(t_stack *a, t_stack *b, t_stack *input)
{
	indexation(a);
	while (input)
	{
		if (input->value == 's')
			checker_s(&a, &b, &input);
		else if (input->value == 'r')
			checker_r(&a, &b, &input);
		else if (input->value == 'p')
			checker_p(&a, &b, &input);
		else if (input->value == '\n')
			;
		else
			error_exit(a, b, input);
		input = input->next;
	}
	return (b);
}

void	end(t_stack *a, t_stack *b, t_stack *input)
{
	if (a)
		free_all(a);
	if (b)
		free_all(b);
	if (input)
		free_all(input);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_stack	*input;

	if (argc < 2)
		return (0);
	input = build_input(NULL);
	if (digit_check(argc, argv, 1, 0) || long_check(argc, argv, 1, 0))
		return (error());
	a = build_stack(NULL, argc, argv, 1);
	if (!a)
		return (error());
	if (double_check(a))
	{
		free_all(a);
		return (error());
	}
	b = checker(a, NULL, input);
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	end(a, b, input);
	return (0);
}
