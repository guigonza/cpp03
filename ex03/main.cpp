/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Guille <Guille@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 08:41:47 by Guille            #+#    #+#             */
/*   Updated: 2026/02/09 02:03:47 by Guille           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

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
	FragTrap frag("Fragman");
	DiamondTrap diamond("Diamond");

	FragTrap frag2 = frag;
	ScavTrap three = one;
	std::cout << "-----Actions(Scav)-----" << std::endl;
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
	std::cout << "-----Actions(Frag)-----" << std::endl;
	printStats(frag);
	frag.highFivesGuys();
	frag.setAttackDamage(5);
	frag.attack(two.getName());
	dmg = frag.getAttackDamage();
	two.takeDamage(dmg);
	printStats(frag);
	printStats(two);
	for (int i = 0; i < 6; i++)
	{
		frag.attack(two.getName());
		dmg = frag.getAttackDamage();
		two.takeDamage(dmg);
	}
	printStats(frag);
	printStats(two);
    std::cout << "-----Actions(Diamond)-----" << std::endl;
	printStats(diamond);
    diamond.whoAmI();
    diamond.setAttackDamage(5);
    diamond.attack(two.getName());
    dmg = diamond.getAttackDamage();
    two.takeDamage(dmg);
    printStats(diamond);
    printStats(two);
	std::cout << "-----Energy drain (attack loop)-----" << std::endl;
	one.setAttackDamage(20);
	for (int i = 0; i < 7; i++)
	{
		one.attack(two.getName());
		dmg = one.getAttackDamage();
		two.takeDamage(dmg);
	}
    std::cout << "-----Final repairs / edge cases-----" << std::endl;
    one.beRepaired(50);
    two.beRepaired(100);
    frag.beRepaired(20);
    printStats(one);
    printStats(two);
    printStats(frag);
	std::cout << "-----Destruction on exit-----" << std::endl;

	return (0);
}