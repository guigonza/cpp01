/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   SearchAndReplace.cpp                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:53:03 by Guille            #+#    #+#             */
/*   Updated: 2026/01/28 12:17:32 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "SearchAndReplace.hpp"

std::string SearchAndReplace(std::string file, std::string s1, std::string s2)
{
	std::string result;
	size_t pos = 0;
	size_t found = 0;
	result = "";
	found = file.find(s1, pos);
	while(found != std::string::npos)
	{
		result += file.substr(pos, found - pos);
		result += s2;
		pos = found + s1.length();
		found = file.find(s1, pos);
	}
	result += file.substr(pos);
	return (result);
}