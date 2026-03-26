#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 5, 25), _target("Default")
{

}

PresidentialPardonForm::PresidentialPardonForm(const std::string& target) : AForm("PresidentialPardonForm", 5, 25), _target(target)
{

}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& source) : AForm(source), _target(source._target)
{

}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& source)
{
	if (this != &source) 
    {
		AForm::operator=(source);
		this->_target = source._target;
	}
	return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm()
{

}

std::string PresidentialPardonForm::getTarget()const 
{
	return (this->_target);
}

void PresidentialPardonForm::execute(const Bureaucrat& obj)const
{
	if (!this->isSigned())
		throw AForm::FormNotSignedYet();
	if (obj.getGrade() > this->getExeGrade())
		throw AForm::GradeTooLowException();
	std::cout << this->_target << " is pardoned by Zaphod Beeblebrox." << std::endl;
}

std::ostream& operator<<(std::ostream& output, const PresidentialPardonForm& obj)
{
	output << "Form name: " << obj.getName() << ", Target: " << obj.getTarget() << ", is signed ? : " << (obj.isSigned() ? "Yes" : "No")
		   << ", Sign grade: " << obj.getSignGrade() << ", Execution grade: " << obj.getExeGrade();
	return (output);
}