#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main(void)
{
	// ShrubberyCreationForm
	Bureaucrat b1("Hamid", 146);
	Bureaucrat b2("Kashir", 138);
	ShrubberyCreationForm f1("tree");
	
	b1.signForm(f1);
	b1.incrementGrade();
	b1.signForm(f1);
	
	b2.execForm(f1);
	b2.incrementGrade();
	b2.execForm(f1);

	std::cout << std::endl;

	// RobotomyRequestForm
	Bureaucrat b3("Hamid", 73);
	Bureaucrat b4("Kashir", 46);
	RobotomyRequestForm f2("Djalil");

	b3.signForm(f2);
	b3.incrementGrade();
	b3.signForm(f2);

	b4.execForm(f2);
	b4.incrementGrade();
	b4.execForm(f2);

	std::cout << std::endl;

	// PresidentialPardonForm
	Bureaucrat b5("Hamid", 26);
	Bureaucrat b6("Kashir", 6);
	PresidentialPardonForm f3("Jamila");

	b5.signForm(f3);
	b5.incrementGrade();
	b5.signForm(f3);

	b6.execForm(f3);
	b6.incrementGrade();
	b6.execForm(f3);

	return (0);
}