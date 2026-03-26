#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main(void)
{
	// ShrubberyCreationForm
	Bureaucrat b1("Hamid", 146);
	Bureaucrat b2("Kashir", 138);
	Intern i1;
	AForm* f1 = NULL;
	f1 = i1.makeForm("shrubbery creation", "tree");
	
	b1.signForm(*f1);
	b1.incrementGrade();
	b1.signForm(*f1);
	
	b2.execForm(*f1);
	b2.incrementGrade();
	b2.execForm(*f1);

	std::cout << std::endl;

	delete (f1);

	// RobotomyRequestForm
	Bureaucrat b3("Hamid", 73);
	Bureaucrat b4("Kashir", 46);
	f1 = i1.makeForm("robotomy request", "Djalil");

	b3.signForm(*f1);
	b3.incrementGrade();
	b3.signForm(*f1);

	b4.execForm(*f1);
	b4.incrementGrade();
	b4.execForm(*f1);

	std::cout << std::endl;

	delete (f1);

	// PresidentialPardonForm
	Bureaucrat b5("Hamid", 26);
	Bureaucrat b6("Kashir", 6);
	f1 = i1.makeForm("presidential pardon", "Jamila");

	b5.signForm(*f1);
	b5.incrementGrade();
	b5.signForm(*f1);

	b6.execForm(*f1);
	b6.incrementGrade();
	b6.execForm(*f1);

	std::cout << std::endl;

	delete (f1);

	// invalid form
	try
	{
		f1 = i1.makeForm("asdasf", "target");
		b6.signForm(*f1);
		b6.execForm(*f1);
		delete (f1);
	}
	catch (const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}

	return (0);
}