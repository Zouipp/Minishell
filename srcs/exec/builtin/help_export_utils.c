/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   help_export_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbenech <fbenech@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 15:29:48 by memillet          #+#    #+#             */
/*   Updated: 2026/03/04 08:57:32 by fbenech          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static void	print_export_entry(char *entry)
{
	char	*equal;

	equal = ft_strchr(entry, '=');
	if (!equal)
		ft_putstr_fd("declare -x ", 1);
	else if (*(equal + 1) == '\0')
		ft_putstr_fd("declare -x ", 1);
	else
		printf("declare -x %s\n", entry);
	if (!equal)
		printf("%s=\"\"\n", entry);
	else if (*(equal + 1) == '\0')
		printf("%.*s=\"\"\n", (int)(equal - entry), entry);
	free(entry);
}

void	swap_and_print(char **tmp)
{
	int		i;
	char	*swap_tmp;

	i = 0;
	while (tmp[i] && tmp[i + 1])
	{
		if (ft_strncmp(tmp[i], tmp[i + 1], ft_strlen(tmp[i])) > 0)
		{
			swap_tmp = tmp[i];
			tmp[i] = tmp[i + 1];
			tmp[i + 1] = swap_tmp;
			i = 0;
		}
		else
			i++;
	}
	i = 0;
	while (tmp[i])
		print_export_entry(tmp[i++]);
}
