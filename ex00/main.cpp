/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyaniv <yyaniv@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:59:26 by yyaniv            #+#    #+#             */
/*   Updated: 2025/11/03 12:21:33 by yyaniv           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
    ClapTrap Jack("Jack");
    Jack.setAttackDamage(2);
    std::cout << "\n---------- ClapTrap Jack ----------" << std::endl;
    std::cout << "Hitpoints: " << Jack.getHitPoints() << " ";
    std::cout << "Energy: " << Jack.getEnergyPoints() << " ";
    std::cout << "Attack Damage: " << Jack.getAttackDamage() << " ";
    std::cout << "Status: Active" << std::endl;
    
    std::cout << "\nStart attacking...\n" << std::endl;
    Jack.attack("Sharks");
    Jack.attack("Pirates");
    Jack.takeDamage(3);
    Jack.takeDamage(4);
    Jack.beRepaired(10);
    Jack.attack("Dragon");
    Jack.attack("Spirits");
    Jack.attack("Lions");
    Jack.attack("Kings");
    std::cout << "\nFights are over...\n\n";

    return (0);
}