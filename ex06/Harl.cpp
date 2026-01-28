/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 13:44:09 by Guille            #+#    #+#             */
/*   Updated: 2026/01/28 18:26:35 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug(void)
{
	std::cout << BLUE << "[DEBUG] " << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" << RESET << std::endl;
}

void Harl::warning(void)
{
	std::cout << YELLOW << "[WARNING] " << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month." << RESET << std::endl;
}

void Harl::info(void)
{
	std::cout << "[INFO] " << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << RESET << std::endl;
}

void Harl::error(void)
{
	std::cout << RED << "[ERROR] " <<"This is unacceptable! I want to speak to the manager now." << RESET << std::endl;
}
void Harl::complain(std::string level)
{
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	int steps = -1;
	
	for(int i = 0; i < 4; i++)
	{
		if (level == levels[i])
		{
			steps = i;
			break;
		}
	}
	switch(steps)
	{
		case (0):
			debug();
		case (1):
			info();
		case (2):
			warning();
		case (3):
			error();
			break;
		default:
			std::cout << "[ Probably complaining... ]" << std::endl;
	}
}