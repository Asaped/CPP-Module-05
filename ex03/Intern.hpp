#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern
{
	public:
		Intern();
		Intern(const Intern& source);
		Intern& operator=(const Intern& source);
		~Intern();

        AForm* makeForm(const std::string& name, const std::string& target);

        class FormNotFound : public std::exception
        {
            public:
                const char* what() const throw();
	    };
};

std::ostream& operator<<(std::ostream& output, const Intern& obj);

#endif