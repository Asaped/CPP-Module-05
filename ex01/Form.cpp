#include "Form.hpp"

Form::Form() : _name("Default"), _signed(false), _exeGrade(150), _signGrade(150)
{

}

Form::Form(const std::string& name, int exeGrade, int signGrade) : _name(name), _signed(false), _exeGrade(exeGrade), _signGrade(signGrade)
{
	if (signGrade < 1 || exeGrade < 1)
		throw GradeTooHighException();
	else if (signGrade > 150 || exeGrade > 150)
		throw GradeTooLowException();
}

Form::Form(const Form& source) : _name(source._name), _signed(source._signed), _exeGrade(source._exeGrade), _signGrade(source._signGrade)
{

}

Form& Form::operator=(const Form& source)
{
	if (this != &source)
		this->_signed = source._signed;
	return (*this);
}

Form::~Form()
{

}

const std::string& Form::getName()const
{
	return (this->_name);
}

bool Form::isSigned()const
{
	return (this->_signed);
}

int Form::getSignGrade()const
{
	return (this->_signGrade);
}

int Form::getExeGrade()const
{
	return (this->_exeGrade);
}

void Form::beSigned(Bureaucrat& obj)
{
	if (obj.getGrade() > this->_signGrade)
		throw GradeTooLowException();
	this->_signed = true;
}

const char* Form::GradeTooHighException::what()const throw()
{
	return ("Grade is too high !");
}

const char* Form::GradeTooLowException::what()const throw()
{
	return ("Grade is too low !");
}

const char* Form::FormIsAlreadySigned::what()const throw()
{
	return ("Form is already signed !");
}

std::ostream& operator<<(std::ostream& output, const Form& obj)
{
	output << "Form name: " << obj.getName() << ", Signed: " << (obj.isSigned() ? "Yes" : "No")
		   << ", Sign grade: " << obj.getSignGrade() << ", Execution grade: " << obj.getExeGrade();
	return (output);
}