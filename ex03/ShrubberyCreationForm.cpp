#include "ShrubberyCreationForm.hpp"
#include <fstream>

// Sign: 145, Exec: 137
ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), target("default")
{
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm", 145, 137), target(target)
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), target(other.target)
{
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
	AForm::operator=(other);
	this->target = other.target;
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

void ShrubberyCreationForm::action() const
{
	std::string fileName = target + "_shrubbery";
	std::ofstream file(fileName.c_str());

	file << "    *    " << std::endl;
	file << "   ***   " << std::endl;
	file << "  *****  " << std::endl;
	file << " ******* " << std::endl;
	file << "*********" << std::endl;
	file << "   | |   " << std::endl;
	file.close();
}
