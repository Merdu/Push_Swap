/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@k1m09s04.42istanbul.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/08 16:43:59 by mersahin          #+#    #+#             */
/*   Updated: 2023/07/08 16:44:00 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	data_sort(t_list *data)
{
	int	i;
	int	temp;
	int	len;

	i = 0;
	len = data->size_a;
	while (i < len)
	{
		data->tmp_a[i] = data->stack_a[i];
		i++;
	}
	i = 0;
	while (i < len - 1)
	{
		if (data->tmp_a[i] > data->tmp_a[i + 1])
		{
			temp = data->tmp_a[i];
			data->tmp_a[i] = data->tmp_a[i + 1];
			data->tmp_a[i + 1] = temp;
			i = -1;
		}
		i++;
	}
	i = 0;
}
