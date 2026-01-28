/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 14:21:30 by Guille            #+#    #+#             */
/*   Updated: 2026/01/28 18:32:31 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int ac, char **av)
{
	Harl Harl;
	if (ac != 2)
	{
		std::cout << RED << "Error! Usage: ./program <level>" << RESET << std::endl;
		return (1);
	}
	Harl.complain(av[1]);
	return (0);
}