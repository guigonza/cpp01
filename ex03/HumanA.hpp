/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 00:36:48 by Guille            #+#    #+#             */
/*   Updated: 2026/01/28 00:41:10 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMAN_A
#define HUMAN_A

#include "Weapon.hpp"

class HumanA
{
	private:
	std::string name;
	Weapon& weapon;
	public:
	HumanA(std::string name, Weapon& weapon);
	void attack(void);
};

#endif