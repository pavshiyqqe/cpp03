/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyaniv <yyaniv@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 14:23:23 by yyaniv            #+#    #+#             */
/*   Updated: 2025/11/03 14:27:59 by yyaniv           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
    std::cout << "FragTrap default constructor has been called!\n";
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << this->_name << " is now DEAD\n";
}


FragTrap::FragTrap(const std::string &name) : ClapTrap(name)
{
    std::cout << "FragTrap " << this->_name << " was created!\n";
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
    std::cout << "FragTrap copy constructor has been called!\n";
}


void    FragTrap::highFivesGuys() const
{
    std::cout << "[FragTrap " << this->_name << "] High Five Guys!\n";
}