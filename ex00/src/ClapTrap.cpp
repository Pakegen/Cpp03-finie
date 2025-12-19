#include "../inc/ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : name(name), hit_p(10), energy_p(10), attack_dmg(0)
{
	std::cout << "Default constructor <" << name << "> has been called !" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &to_copy)
{
	this->name = to_copy.name;
	this->hit_p = to_copy.hit_p;
	this->energy_p = to_copy.energy_p;
	this->attack_dmg = to_copy.attack_dmg;
	std::cout << "Copy constructor has been called !" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &original)
{
	if (this != &original)
	{
		this->name = original.name;
		this->hit_p = original.hit_p;
		this->energy_p = original.energy_p;
		this->attack_dmg = original.attack_dmg;
	}
	std::cout << "Copy assignement operator has been called !" << std::endl;
	return (*this);
}

ClapTrap::~ClapTrap(void)
{
	std::cout << "Destructor has been called !" << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->energy_p == 0)
	{
		std::cout << "ClapTrap is out of energy points !" << std::endl;
		return ;
	}
	if (this->hit_p == 0)
	{
		std::cout << "ClapTrap " << this->name << " is dead and can't attack!" << std::endl;
		return;
	}
	std::cout << "ClapTrap " << this->name << " attacks " << target << " causing " << this->attack_dmg << " points of damage !" << std::endl;
	this->energy_p -= 1;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hit_p == 0)
	{
		std::cout << "ClapTrap " << this->name << " is already dead" << std::endl;
		return;
	}
	if (amount >= this->hit_p)
	{
		this->hit_p = 0;
		std::cout << "ClapTrap " << this->name << " died" << std::endl;
	}
	else
	{
		this->hit_p -= amount;
		std::cout << "ClapTrap " << this->name << " took " << amount << " damage, HP left: " << this->hit_p << std::endl;
	}
}


void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->energy_p == 0)
	{
		std::cout << "ClapTrap is out of energy points !" << std::endl;
		return ;
	}
	this->hit_p += amount;
	this->energy_p -= 1;
	std::cout << "ClapTrap " << this->name << " has been repaired and gained " << amount << " hit points" << std::endl;
	std::cout << "Current HP: " << this->hit_p << std::endl;
}

