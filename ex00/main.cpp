/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 08:41:47 by Guille            #+#    #+#             */
/*   Updated: 2026/02/09 00:03:22 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void)
{
	ClapTrap first("Guille");
	unsigned int dmg;
	
	first.setAttackDamage(1);
	first.attack("a spoon");
	first.takeDamage(2);
	first.beRepaired(4);
	
		
	first.beRepaired(10);
	ClapTrap second = first;
	ClapTrap third("Luis");
	second.takeDamage(10);
	third.attack("a pike");
	third = second;
	third.beRepaired(2);
	ClapTrap fourth("Corrector");
	third.setAttackDamage(2);
	for (int i = 0; i < 11; i++)
	{	
		third.attack(fourth.getName());
		dmg = third.getAttackDamage();
		fourth.takeDamage(dmg);
	}
	fourth.takeDamage(50);
	fourth.beRepaired(10);

	return (0);
}