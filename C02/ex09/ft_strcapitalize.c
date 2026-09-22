/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eycakmak <eycakmak@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 20:15:40 by eycakmak          #+#    #+#             */
/*   Updated: 2026/09/10 17:09:56 by eycakmak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_lowcase(char c)
{
	if ((c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}

int	ft_is_uppercase(char c)
{
	if ((c >= 'A' && c <= 'Z'))
	{
		return (1);
	}
	return (0);
}

int	ft_is_alphanumeric(char c)
{
	if ((ft_is_uppercase(c)) || (c >= 'a' && c <= 'z')
		|| (c >= '0' && c <= '9'))
		return (1);
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (i == 0 && ft_is_lowcase(str[i]))
			str[i] = str[i] - 32;
		else if (i > 0 && !ft_is_alphanumeric(str[i - 1])
			&& ft_is_lowcase(str[i]))
			str[i] = str[i] - 32;
		else if (i > 0 && ft_is_alphanumeric(str[i - 1])
			&& ft_is_uppercase(str[i]))
			str[i] = str[i] + 32;
		i++;
	}
	return (str);
}
