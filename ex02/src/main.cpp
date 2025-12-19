#include "../inc/ClapTrap.hpp"
#include "../inc/ScavTrap.hpp"
#include "../inc/FragTrap.hpp"

int main(void)
{
	FragTrap Etalon("Etalon");
	FragTrap DuCul("DuCul");

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(30);

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(30);

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(30);

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(30);

	std::cout << std::endl;

	DuCul.beRepaired(100);

	std::cout << std::endl;

	DuCul.highFivesGuys();

	std::cout << std::endl;

	DuCul.takeDamage(100);

	return (0);
}
