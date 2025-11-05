/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyaniv <yyaniv@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:17:39 by yyaniv            #+#    #+#             */
/*   Updated: 2025/11/03 14:20:39 by yyaniv           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

// Orthodox Canonical Form + additional constructor
ClapTrap::ClapTrap()
{
    std::cout << "ClapTrap default constructor has been called!\n";
    this->_hitPoints    = 100;
    this->_energyPoints = 100;
    this->_atackDamage  = 30;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << this->_name << "is now DEAD :(\n";
}

ClapTrap::ClapTrap(std::string name)
{
    std::cout << "ClapTrap " << name << " was CREATED\n";
    this->_name         = name;
    this->_hitPoints    = 100;
    this->_energyPoints = 100;
    this->_atackDamage  = 30;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
    std::cout << "ClapTrap copy constructor has been called!\n";
    *this = other;
}

ClapTrap&   ClapTrap::operator=(const ClapTrap &other)
{
    this->setName(other.getName());
	this->setHitPoints(other.getHitPoints());
	this->setEnergyPoints(other.getEnergyPoints());
	this->setAttackDamage(other.getAttackDamage());
    return (*this);
}


// Get() Set()


const std::string&  ClapTrap::getName()         const
{
    return (this->_name);
}

unsigned int        ClapTrap::getHitPoints()    const
{
    return (this->_hitPoints);
}

unsigned int        ClapTrap::getEnergyPoints() const
{
    return (this->_energyPoints);    
}

unsigned int        ClapTrap::getAttackDamage() const
{
    return (this->_atackDamage);
}


void                ClapTrap::setName(const std::string &name)
{
    this->_name = name;
}

void                ClapTrap::setHitPoints(unsigned int hitPoints)
{
    this->_hitPoints = hitPoints;
}

void                ClapTrap::setEnergyPoints(unsigned int energyPoints)
{
    this->_energyPoints = energyPoints;
}

void                ClapTrap::setAttackDamage(unsigned int attackDamage)
{
    this->_atackDamage = attackDamage;
}


//Basic public methods


void                ClapTrap::attack(const std::string &target)
{
    if (this->_energyPoints < 2)
    {
        std::cout << "ClapTrap " << this->_name << " does not have enough energy to attack\n";
        std::cout << this->_name << "-> " << this->_energyPoints << " EP!" << "\t| Exhausted\n";
    }
    else
    {
        this->_energyPoints -= 2;
        std::cout << "ClapTrap " << this->_name << " attack " << target;
		std::cout << ", causing " << this->_atackDamage << " points of damage!\n";
		std::cout << this->_name << "-> " << this->_energyPoints << " EP!" << "\t| ATTACKED\n";
    }
}


void                ClapTrap::takeDamage(unsigned int amount)
{
    if (amount > this->_hitPoints)
        this->_hitPoints = 0;
    else
        this->_hitPoints -= amount;
    
    std::cout << "ClapTrap " << this->_name << " got " << amount << " points of damage!";
    std::cout << this->_name << "-> " << this->_hitPoints << " HP!" << "\t\t\t| DAMAGED\n";
}


void                ClapTrap::beRepaired(unsigned int amount)
{
    this->_hitPoints += amount;
    std::cout << "[ClapTrap " << this->_name << "was repaired by " << amount << "HP\n";
    std::cout << this->_name << "-> " << this->_hitPoints << " HP!" << "\t\t\t\t| REPAIRED\n";
}