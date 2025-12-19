#include <iostream>
#include "../inc/FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	this->hit_p = 100;
	this->energy_p = 100;
	this->attack_dmg = 30;
	std::cout << "FragTrap constructor has been called" << std::endl;
}

FragTrap::~FragTrap(void) {
	std::cout << "FragTrap destructor has been called" << std::endl;
}

void FragTrap::highFivesGuys(void) {
	if (this->energy_p == 0) {
		std::cout << "FragTrap "<< this->name << " is out of energy points!" << std::endl;
		return;
	}
	std::cout << "FragTrap " << this->name << " says: High Fives !" << std::endl;
	this->energy_p -= 1;
}
