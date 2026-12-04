/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doleksiu <doleksiu@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 15:56:52 by doleksiu          #+#    #+#             */
/*   Updated: 2026/12/04 21:10:38 by doleksiu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"
#include <string>
#include <iostream>
#include <fstream>
#include <sstream>

//ifstream to read
//ofstream to write 
//fstream to read and write
//isopen checks success of file opening

Replace::Replace(const std::string& filename, const std::string& s1, const std::string& s2) : _filename(filename), _s1(s1), _s2(s2)
{
	_s1len = _s1.size();
	_s2len = _s2.size();
}

int	Replace::Execute(void)
{
	std::string	newFilename = _filename + ".replace";
	std::stringstream ss;
	std::string text;
	
	std::ifstream inFile(_filename.c_str());
	if (!inFile.is_open())
	{
		std::cerr << "Could not open the file." << _filename << std::endl;
		return 1;
	}
	std::ofstream outFile(newFilename.c_str()); 
	if (!outFile.is_open())
	{
		inFile.close();
		std::cerr << "Could not create file: " << newFilename << std::endl;
		return 1;
	}
	ss << inFile.rdbuf();
	text = ss.str();
	ReplaceText(text);
	outFile << text;	
	inFile.close();
	outFile.close();
	return 0;
}

void	Replace::ReplaceText(std::string& text)
{
	std::size_t	pos = 0;
	std::size_t	found;

	if (_s1len == 0)
		return ;
	while (1)
	{
		found = text.find(_s1, pos);
		if (found != std::string::npos)
		{
			text.erase(found, _s1len);
			text.insert(found, _s2);
		}
		else
			break;
		pos = found + _s2len;
	}
}
