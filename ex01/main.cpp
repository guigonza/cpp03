/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 08:41:47 by Guille            #+#    #+#             */
/*   Updated: 2026/02/09 00:06:23 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

static void printStats(const ClapTrap& stats)
{
	std::cout << stats.getName() << " | HP: " << stats.getHitPoints() << " EP: " << stats.getEnergyPoints() << " AD: " << stats.getAttackDamage() << std::endl;
}
int main(void)
{
	unsigned int dmg;
	std::cout << "-----Construction block-----" << std::endl;
	ScavTrap one("Guigonza");
	ScavTrap two("Corrector");
	ScavTrap three = one;
	std::cout << "-----Actions-----" << std::endl;
	printStats(one);
	printStats(two);
	one.setAttackDamage(1);
	one.attack(two.getName());
	one.guardGate();
	one.beRepaired(1);
	dmg = one.getAttackDamage();
	two.takeDamage(dmg);
	printStats(one);
	printStats(two);
	std::cout << "-----Energy drain (attack loop)-----" << std::endl;
	one.setAttackDamage(20);
	for (int i = 0; i < 7; i++)
	{
		one.attack(two.getName());
		dmg = one.getAttackDamage();
		two.takeDamage(dmg);
	}
	one.beRepaired(50);
	two.beRepaired(100);
	printStats(one);
	printStats(two);
	std::cout << "-----Destruction on exit-----" << std::endl;

	return (0);
}