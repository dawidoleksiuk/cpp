/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doleksiu <doleksiu@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 18:08:41 by doleksiu          #+#    #+#             */
/*   Updated: 2026/12/04 20:12:45 by doleksiu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

#include "Weapon.hpp"
#include <string>

//pointer can be NULL at the time of declaration and can be modified

class	HumanB
{
public:
	HumanB(const std::string& name);
	void	setWeapon(Weapon& weapon);
	void	attack(void);
private:
	std::string	_name;
	Weapon* _weapon;
};

#endif
