#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form 
{
	private:
		const std::string _name;
		bool _signed;
		const int _exeGrade;
		const int _signGrade;
	public:
		Form();
		Form(const std::string& name, int signGrade, int exeGrade);
		Form(const Form& source);
		Form& operator=(const Form& source);
		~Form();

		const std::string& getName() const;
		bool isSigned() const;
		int getSignGrade() const;
		int getExeGrade() const;

		void beSigned(Bureaucrat& obj);

		class GradeTooHighException : public std::exception
		{
			public:
				const char* what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& output, const Form& obj);

#endif