/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_partone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@k1m09s04.42istanbul.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/08 16:43:28 by mersahin          #+#    #+#             */
/*   Updated: 2023/07/08 16:43:29 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	two_sort(t_list *data)
{
	if (data->stack_a[0] > data->stack_a[1])
		swap_sa(data);
}

void	three_sort(t_list *data)
{
	if (data->stack_a[0] > data->stack_a[1]
		&& data->stack_a[1] > data->stack_a[2])
	{
		swap_sa(data);
		swap_rra(data);
	}
	else if (data->stack_a[0] > data->stack_a[2]
		&& data->stack_a[2] > data->stack_a[1])
		swap_ra(data);
	else if (data->stack_a[1] > data->stack_a[0]
		&& data->stack_a[0] > data->stack_a[2])
	{
		swap_rra(data);
	}
	else if (data->stack_a[1] > data->stack_a[2]
		&& data->stack_a[2] > data->stack_a[0])
	{
		swap_sa(data);
		swap_ra(data);
	}
	else if (data->stack_a[2] > data->stack_a[0]
		&& data->stack_a[0] > data->stack_a[1])
	{
		swap_sa(data);
	}
}
