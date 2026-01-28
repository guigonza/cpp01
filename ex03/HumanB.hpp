/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 01:06:04 by Guille            #+#    #+#             */
/*   Updated: 2026/01/28 01:30:32 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include "Weapon.hpp"

class HumanB
{
	private:
	std::string	name;
	Weapon*	weapon;

	public:
	HumanB(std::string name);
	void setWeapon(Weapon& weapon);
	void attack(void);
};
#endif