/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyaniv <yyaniv@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 13:31:51 by yyaniv            #+#    #+#             */
/*   Updated: 2025/11/03 14:13:35 by yyaniv           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
    std::cout << "ScavTrap default constructor has been called!\n";
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << this->_name << "is now DEAD\t\t DELETED\n";
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
    std::cout << "ScavTrap copy constructor has been called!\n";
}

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
    std::cout << "ScavTrap " << this->_name << "was created!\n";
}


void    ScavTrap::attack(const std::string &target)
{
    if (this->_energyPoints < 5)
    {
        std::cout << "ScavTrap " << this->_name << " does not have enough energy to attack.\n";
        std::cout << this->_name << "-> Energy is " << this->_energyPoints << " EP\n";
    }
    else
    {
        this->_energyPoints -= 5;
        std::cout << "ScavTrap " << this->_name << " attack " << target << ", causing " << this->_atackDamage << " points of damage!\n";
        std::cout << this->_name << "->Energy is " << this->_energyPoints << "EP\n";
    }
}

void    ScavTrap::guardGate() const
{
    std::cout << "ScavTrap " << this->_name << " is guarding the gates\n";
}