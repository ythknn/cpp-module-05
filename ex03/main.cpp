#include <cstdlib>
#include <ctime>
#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
	std::srand(std::time(NULL));

	Intern someRandomIntern;
	Bureaucrat boss("Boss", 1);
	AForm *rrf;

	// 1) Var olan form
	rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	if (rrf)
	{
		boss.signForm(*rrf);
		boss.executeForm(*rrf);
		delete rrf;
	}

	// 2) Olmayan form
	rrf = someRandomIntern.makeForm("coffee request", "Bender");
	if (rrf)
		delete rrf;
	return 0;
}
