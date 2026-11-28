#include "Bureaucrat.hpp"

int main()
{
	// 1) Normal kullanim
	try
	{
		Bureaucrat bob("Bob", 2);
		std::cout << bob << std::endl;
		bob.incrementGrade();          // 2 -> 1
		std::cout << bob << std::endl;
		bob.incrementGrade();          // 1 -> 0 olamaz, hata atar
	}
	catch (std::exception &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// 2) 150'nin altina inmeye calismak
	try
	{
		Bureaucrat jim("Jim", 150);
		jim.decrementGrade();
	}
	catch (std::exception &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	// 3) Yanlis notla olusturmak
	try
	{
		Bureaucrat bad("Bad", 0);
	}
	catch (std::exception &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat bad("Bad", 151);
	}
	catch (std::exception &e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}
	return 0;
}
