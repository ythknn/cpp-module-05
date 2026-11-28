#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	// 1) Yanlis notlu form
	try
	{
		Form bad("Bad", 0, 10);
	}
	catch (std::exception &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// 2) Imzalama
	Bureaucrat boss("Boss", 1);
	Bureaucrat intern("Intern", 150);
	Form form("Contract", 50, 25);

	std::cout << form << std::endl;
	intern.signForm(form);   // notu yetmez
	boss.signForm(form);     // basarili
	std::cout << form << std::endl;
	return 0;
}
