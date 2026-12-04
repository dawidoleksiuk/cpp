/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doleksiu <doleksiu@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 15:56:59 by doleksiu          #+#    #+#             */
/*   Updated: 2026/12/04 20:28:59 by doleksiu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef REPLACE_HPP
# define REPLACE_HPP
# include <string>

class	Replace
{
public:
	Replace(const std::string& filename, const std::string& s1, const std::string& s2);
	int	Execute(void);
private:
	const std::string&	_filename;
	const std::string&	_s1;
	const std::string&	_s2;
	std::size_t	_s1len;
	std::size_t _s2len;
	void ReplaceText(std::string& text);
};

#endif