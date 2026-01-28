/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 12:45:31 by Guille            #+#    #+#             */
/*   Updated: 2026/01/27 14:38:38 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>
#include <iostream>

#define GREEN "\033[32m"
#define RED "\033[31m"
#define RESET "\033[0m"
#define PINK "\033[38;2;255;0;255m"

class Zombie
{
	private:
	std::string name;

	public:
	Zombie();
	~Zombie();
	void announce();
	void setName(std::string name);
};

Zombie* zombieHorde(int n, std::string name);


#endif