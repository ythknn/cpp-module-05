#include <cstdlib>
#include <ctime>
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
	std::srand(std::time(NULL)); // robotomy icin rastgelelik

	Bureaucrat boss("Boss", 1);
	Bureaucrat worker("Worker", 140);

	ShrubberyCreationForm shrub("home");
	RobotomyRequestForm robot("Bender");
	PresidentialPardonForm pardon("Arthur");

	// 1) Imzalanmamis formu calistirmak
	boss.executeForm(shrub);

	// 2) Imzala
	worker.signForm(shrub);   // 140 <= 145, olur
	worker.signForm(robot);   // 140 > 72, olmaz
	boss.signForm(robot);
	boss.signForm(pardon);

	// 3) Calistir
	worker.executeForm(shrub); // 140 > 137, olmaz
	boss.executeForm(shrub);
	boss.executeForm(robot);
	boss.executeForm(robot);
	boss.executeForm(pardon);
	return 0;
}
