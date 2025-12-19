#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap {

public:
	ClapTrap(std::string name);
	ClapTrap(const ClapTrap &to_copy);
	ClapTrap& operator=(const ClapTrap &original);
	virtual ~ClapTrap(void);

	virtual void	attack(const std::string& target);
	void	takeDamage(unsigned int amount);
	void	beRepaired(unsigned int amount);

protected:
	std::string name;
	unsigned int 	hit_p;
	unsigned int	energy_p;
	unsigned int	attack_dmg;
};

#endif
