#include "Bureaucrat.hpp"
#include "Form.hpp"

int main(void)
{
	Bureaucrat bureaucrat("hamid", 10);
	std::cout << bureaucrat << std::endl;

	Form form1("Form1", 42, 100);
	std::cout << form1 << std::endl;
	bureaucrat.signForm(form1);
	std::cout << form1 << std::endl;

	try 
	{
		Form form2("Form2", 0, 100); // niveau _signGrade trop haut
		std::cout << form2 << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	try
	{
		Form form3("Form3", 50, 151); // niveau _exeGrade trop bas
		std::cout << form3 << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	Form form4("Form4", 25, 100);
	std::cout << form4 << std::endl;
	bureaucrat.signForm(form4);
	std::cout << form4 << std::endl;

	return (0);
}