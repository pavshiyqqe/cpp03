/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yyaniv <yyaniv@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 11:12:45 by yyaniv            #+#    #+#             */
/*   Updated: 2025/11/03 14:03:21 by yyaniv           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

class ClapTrap {
	
	public:
		ClapTrap(void);
		ClapTrap(const ClapTrap& other);
		~ClapTrap(void);
        ClapTrap &operator=(const ClapTrap& other);


        ClapTrap(std::string name);
		

        const std::string&	getName(void) const;
		unsigned int	    getHitPoints(void) const;
		unsigned int	    getEnergyPoints(void) const;
		unsigned int	    getAttackDamage(void) const;
		void			    setName(const std::string& name);
		void			    setHitPoints(unsigned int hitPoints);
		void			    setEnergyPoints(unsigned int energyPoints);
		void			    setAttackDamage(unsigned int damage);

		void			    attack(const std::string& target);
		void			    takeDamage(unsigned int amount);
		void			    beRepaired(unsigned int amount);
        
    protected:
        std::string		    _name;
        unsigned int	    _hitPoints;
        unsigned int	    _energyPoints;
        unsigned int	    _atackDamage;
};
