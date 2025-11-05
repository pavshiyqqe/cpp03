/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyaniv <yyaniv@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 13:07:00 by yyaniv            #+#    #+#             */
/*   Updated: 2025/11/03 14:19:31 by yyaniv           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
    ScavTrap robot("Alex");
    ScavTrap fighter("Unnamed");

    robot.setAttackDamage(42);
    fighter = robot;


    std::cout << "\n---------- ScavTrap Fighter ----------" << std::endl;
    std::cout << "Hitpoints: " << fighter.getHitPoints() << " ";
    std::cout << "Energy: " << fighter.getEnergyPoints() << " ";
    std::cout << "Attack Damage: " << fighter.getAttackDamage() << " ";
    std::cout << "Status: Ready" << std::endl;


    std::cout << "\nEngaging targets...\n" << std::endl;

    fighter.attack("Zombies");
    fighter.attack("Aliens");
    fighter.takeDamage(5);
    fighter.takeDamage(12);
    fighter.beRepaired(15);
    fighter.attack("Wolves");
    fighter.attack("Bandits");
    fighter.attack("Titans");
    fighter.attack("Knights");

    std::cout << "\nBattles finished. Activating guard mode...\n" << std::endl;
    fighter.guardGate();
    std::cout << "\nGuarding complete. Mission over!\n" << std::endl;
}
