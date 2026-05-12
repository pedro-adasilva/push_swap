/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors_checks.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 16:16:34 by pearredo          #+#    #+#             */
/*   Updated: 2026/01/07 15:03:54 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	digit_check(int argc, char **argv, int i, int j)
{
	while (i < argc)
	{
		while (argv[i][j])
		{
			if (argv[i][j] == '+' || argv[i][j] == '-')
			{
				if (argv[i][j + 1] < '0' || argv[i][j + 1] > '9')
					return (1);
			}
			else if (!(argv[i][j] >= '0' && argv[i][j] <= '9')
				&& !(argv[i][j] == ' '
				|| (argv[i][j] >= 8 && argv[i][j] <= 13)))
				return (1);
			else if (argv[i][j] >= '0' && argv[i][j] <= '9')
			{
				if (argv[i][j + 1] == '+' || argv[i][j + 1] == '-')
					return (1);
			}
			j++;
		}
		i++;
		j = 0;
	}
	return (0);
}

int	error(void)
{
	write(2, "Error\n", 6);
	return (1);
}

long	ft_atoi(const char *nptr)
{
	long	result;
	long	sign;

	result = 0;
	sign = 1;
	while ((*nptr >= 9 && *nptr <= 13) || *nptr == ' ')
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	while (*nptr >= '0' && *nptr <= '9')
	{
		result = result * 10 + (*nptr - '0');
		nptr++;
	}
	return (result * sign);
}

int	long_check(int argc, char **argv, int i, int j)
{
	int		len;

	while (i < argc)
	{
		while (argv[i][j])
		{
			while (argv[i][j] == ' ' || (argv[i][j] >= 8 && argv[i][j] <= 13)
				|| argv[i][j] == '0' || argv[i][j] == '+' || argv[i][j] == '-')
				j++;
			len = 0;
			while (argv[i][j + len] >= '0' && argv[i][j + len] <= '9')
			{
				len++;
				if (len > 11)
					return (1);
			}
			if (ft_atoi(&argv[i][j]) < -2147483648
				|| ft_atoi(&argv[i][j]) > 2147483648)
				return (1);
			j += len;
		}
		j = 0;
		i++;
	}
	return (0);
}

int	double_check(t_stack *a)
{
	t_stack	*first;
	t_stack	*second;

	first = a;
	while (first)
	{
		second = first->next;
		while (second)
		{
			if (first->value == second->value)
				return (1);
			second = second->next;
		}
		first = first->next;
	}
	return (0);
}
