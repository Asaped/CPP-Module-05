#include "Bureaucrat.hpp"

int main(void)
{
	try 
    {
		Bureaucrat bureaucrat1("Hamid", 0); // Erreur grade trop haut
		std::cout << bureaucrat1 << std::endl;
	} 
    catch (const std::exception& e)
	{
		std::cerr << "Error: " << e.what() << std::endl;
	}

	try
    {
		Bureaucrat bureaucrat2("Ahmed", 151); // Erreur grade trop bas
		std::cout << bureaucrat2 << std::endl;
	} 
    catch (const std::exception& e)
	{
		std::cerr << "Error: " << e.what() << std::endl;
	}

	Bureaucrat bureaucrat3("Bilel", 1);
	std::cout << bureaucrat3 << std::endl;

	try
	{
	    bureaucrat3.incrementGrade(); // Erreur grade incrémmenté trop haut
	}
	catch (const std::exception& e)
	{
		std::cerr << "Error: " << e.what() << std::endl;
	}

	Bureaucrat bureaucrat4("Kashir", 150);
	std::cout << bureaucrat4 << std::endl;

	try
	{
		bureaucrat4.decrementGrade(); // Erreur grade décrémenté trop bas
	}
	catch (const std::exception& e)
	{
		std::cerr << "Error: " << e.what() << std::endl;
	}

	return (0);
}