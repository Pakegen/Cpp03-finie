#include "../inc/ClapTrap.hpp"
#include "../inc/ScavTrap.hpp"

int main(void)
{
	std::cout << "Creating ClapTrap" << std::endl;
	ClapTrap Etalon("Etalon");

	std::cout << "\nCreating ScavTrap" << std::endl;
	ScavTrap Ducul("Ducul");

	std::cout << std::endl;
	Etalon.attack("enemy");
	Ducul.attack("enemy");
	Ducul.guardGate();

	return (0);
}
