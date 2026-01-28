/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:29:53 by Guille            #+#    #+#             */
/*   Updated: 2026/01/28 13:20:16 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "SearchAndReplace.hpp"

int main(int ac, char **av)
{	
	if (ac !=4)
	{
		std::cout << "Usage: <filename> <s1> <s2>" << std::endl;
		return (1);
	}
	std::string 	filename = av[1];
	std::string 	s1 = av[2];
	std::string 	s2 = av[3];
	std::ifstream 	infile(filename);
	if(!infile.is_open())
	{
		std::cout << "Error: cant open the file" << std::endl;
		return 1;
	}
	std::string content = "";
	std::string line;
	
	while(std::getline(infile, line))
	{
		content += line;
		content += "\n";
	}
	infile.close();
	if (s1.empty())
	{
		std::cout << "Error: s1 cannot be empty" << std::endl;
		return (1);
	}
	std::string result = SearchAndReplace(content, s1, s2);
	std::ofstream outfile(filename + ".replace");
	if (!outfile.is_open())
	{
		std::cout << "Error: couldn`t open the file" << std::endl;
		return (1);
	}
	outfile << result;
	outfile.close();
	return (0);
	
}