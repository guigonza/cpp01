/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:36:22 by Guille            #+#    #+#             */
/*   Updated: 2026/01/27 23:50:07 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	int n = 6;
	Zombie* horde = zombieHorde(n, "Guigonza");
	for(int i = 0; i < n; i++)
		horde[i].announce();
	delete[] (horde);
	return (0);
}