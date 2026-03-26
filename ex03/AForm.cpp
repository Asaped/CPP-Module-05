#include "AForm.hpp"

AForm::AForm() : _name("Default"), _signed(false), _exeGrade(150), _signGrade(150)
{

}

AForm::AForm(const std::string& name, int exeGrade, int signGrade) : _name(name), _signed(false), _exeGrade(exeGrade), _signGrade(signGrade)
{
	if (signGrade < 1 || exeGrade < 1)
		throw GradeTooHighException();
	else if (signGrade > 150 || exeGrade > 150)
		throw GradeTooLowException();
}

AForm::AForm(const AForm& source) : _name(source._name), _signed(source._signed), _exeGrade(source._exeGrade), _signGrade(source._signGrade)
{

}

AForm& AForm::operator=(const AForm& source)
{
	if (this != &source)
		this->_signed = source._signed;
	return (*this);
}

AForm::~AForm()
{

}

const std::string& AForm::getName()const
{
	return (this->_name);
}

bool AForm::isSigned() const
{
	return (this->_signed);
}

int AForm::getExeGrade()const
{
	return (this->_exeGrade);
}

int AForm::getSignGrade()const
{
	return (this->_signGrade);
}

void AForm::beSigned(Bureaucrat& obj)
{
	if (obj.getGrade() > this->_signGrade)
		throw GradeTooLowException();
	this->_signed = true;
}

const char* AForm::GradeTooHighException::what()const throw()
{
	return ("Grade is too high !");
}

const char* AForm::GradeTooLowException::what()const throw()
{
	return ("Grade is too low!");
}

const char* AForm::FormNotSignedYet::what()const throw()
{
	return ("Form is not signed yet !");
}

std::ostream& operator<<(std::ostream& output, const AForm& obj)
{
	output << "AForm name: " << obj.getName() << ", Signed: " << (obj.isSigned() ? "Yes" : "No")
		   << ", Sign grade: " << obj.getSignGrade() << ", Execution grade: " << obj.getExeGrade();
	return (output);
}