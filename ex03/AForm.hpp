#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>
#include <stdexcept>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm 
{
	private:
		const std::string _name;
		bool _signed;
		const int _exeGrade;
		const int _signGrade;
	public:
		AForm();
		AForm(const std::string& name, int signGrade, int exeGrade);
		AForm(const AForm& source);
		AForm& operator=(const AForm& source);
		virtual ~AForm();

		const std::string& getName()const;
		bool isSigned()const;
		int getSignGrade()const;
		int getExeGrade()const;

		void beSigned(Bureaucrat& obj);
		virtual void execute(const Bureaucrat& obj)const = 0;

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

		class FormNotSignedYet : public std::exception
		{
			public:
				const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& output, const AForm& obj);

#endif