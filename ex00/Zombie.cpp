/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 12:53:35 by Guille            #+#    #+#             */
/*   Updated: 2026/01/27 13:57:32 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name)
{
	this->name = name;
	std::cout <<  GREEN << this->name << ": ha nacido :)" << RESET << std::endl;

}
Zombie::~Zombie()
{
	std::cout << RED << this->name << ": ha muerto :(" << RESET << std::endl;
}
void Zombie::announce()
{
	std::cout << this->name << ": " << PINK << "BraiiiiiiinnnzzzZ..." << RESET << std::endl;
}