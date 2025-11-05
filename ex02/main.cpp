/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyaniv <yyaniv@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 13:07:00 by yyaniv            #+#    #+#             */
/*   Updated: 2025/11/03 14:32:00 by yyaniv           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int	main()
{
	FragTrap	hero("Artemis");
	FragTrap	clone("Shadow");


	hero.setEnergyPoints(12);
	clone = hero;


	std::cout << "\n---------- FragTrap Clone ----------" << std::endl;
	std::cout << "Hitpoints: " << clone.getHitPoints() << " ";
	std::cout << "Energy: " << clone.getEnergyPoints() << " ";
	std::cout << "Attack Damage: " << clone.getAttackDamage() << " ";
	std::cout << "Status: Ready for battle" << std::endl;


	std::cout << "\nStarting the fight...\n" << std::endl;

	clone.attack("Goblin");
	clone.attack("Orc");
	clone.takeDamage(5);
	clone.takeDamage(8);
	clone.beRepaired(7);
	clone.attack("Troll");
	clone.attack("Necromancer");
	clone.attack("Dragon");


    clone.highFivesGuys();

	std::cout << "\nThe battles have ended...\n\n";
}