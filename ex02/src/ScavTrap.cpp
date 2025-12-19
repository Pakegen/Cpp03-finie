#include "../inc/ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	this->hit_p = 100;
	this->energy_p = 50;
	this->attack_dmg = 20;
	std::cout << "ScavTrap constructor has been called" << std::endl;
}

ScavTrap::~ScavTrap(void)
{
	std::cout << "ScavTrap destructor has been called" << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->energy_p == 0 || this->hit_p == 0)
	{
		std::cout << "ScavTrap is out of energy points !" << std::endl;
		return ;
	}
	std::cout << "ScavTrap " << this->name << " attack " << target << " causing " << this->attack_dmg << " points of damage " << std::endl;
	this->energy_p -= 1;
}

void	ScavTrap::guardGate(void)
{
	std::cout << "ScavTrap " << this->name << " is now in Gate keeper mode" << std::endl;
}
