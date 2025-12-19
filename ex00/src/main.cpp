#include "ClapTrap.hpp"
#include <cstdlib>

int	main(void)
{
	ClapTrap	Etalon("Etalon");
	ClapTrap	DuCul("DuCul");

	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(1);
	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(1);
	std::cout << std::endl;

	DuCul.beRepaired(0);
	std::cout << std::endl;

	Etalon.attack("DuCul");
	DuCul.takeDamage(4);
	std::cout << std::endl;

	return (EXIT_SUCCESS);

}
