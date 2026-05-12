/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/22 12:17:59 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/09 00:00:20 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*void	print_indexes(t_stack *a, char c)
{
	printf("\n-> %c\n", c);
	while (a)
	{
		printf("%d\n", a->index);
		a = a->next;
	}
	printf("---\n\n");
}*/

void	push_swap(t_stack *a)
{
	int	size;

	size = stack_size(a);
	indexation(a);
	if (is_sorted(a))
		return ;
	if (size == 2)
		swap(a, 'a', 1);
	else if (size == 3)
		sort_3(a);
	else if (size <= 5)
		sort_5(a, NULL, 0);
	else
	{
		if (size <= 100)
			size = 20;
		else
			size = 45;
		chunks_a(a, NULL, size, 0);
	}
}

int	main(int argc, char **argv)
{
	t_stack	*a;

	if (argc < 2)
		return (0);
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
	push_swap(a);
	free_all(a);
	return (0);
}
