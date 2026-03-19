/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbenech <fbenech@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 19:38:59 by memillet          #+#    #+#             */
/*   Updated: 2026/03/04 08:59:50 by fbenech          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

void	free_loop_data(t_envp *envp)
{
	free_token(envp->first);
	envp->first = NULL;
	free_info(envp->i_first);
	free(envp->line);
	envp->line = NULL;
}

int	set_up_and_init(t_envp **envp, t_shell **shell, char **ev)
{
	*envp = new_envp(ev);
	if (!*envp)
		return (1);
	*shell = new_shell();
	if (!*shell)
	{
		free(*envp);
		return (1);
	}
	setup_parent_signals();
	return (0);
}

char	*read_append_char(char *line, char c, int len)
{
	char	*new_line;

	new_line = malloc(sizeof(char) * (len + 2));
	if (!new_line)
		return (free(line), NULL);
	ft_memcpy(new_line, line, len);
	new_line[len] = c;
	new_line[len + 1] = '\0';
	free(line);
	return (new_line);
}
