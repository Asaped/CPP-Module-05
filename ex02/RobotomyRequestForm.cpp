#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 45, 72), _target("Default")
{

}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target) : AForm("RobotomyRequestForm", 45, 72), _target(target)
{

}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& source) : AForm(source), _target(source._target)
{

}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& source)
{
	if (this != &source)
    {
		AForm::operator=(source);
		this->_target = source._target;
	}
	return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm()
{

}

std::string RobotomyRequestForm::getTarget()const
{
	return (this->_target);
}

void RobotomyRequestForm::execute(const Bureaucrat& obj)const 
{
	if (!this->isSigned())
		throw AForm::FormNotSignedYet();
	if (obj.getGrade() > 45) 
		throw AForm::GradeTooLowException();
    std::cout << "* Some drilling noises * " << this->_target << " is being robotomized... ";
	if (rand() % 2)
		std::cout << "And it's a success !" << std::endl;
	else
		std::cout << "And it's a failure." << std::endl;
}

std::ostream& operator<<(std::ostream& output, const RobotomyRequestForm& obj)
{
	output << "Form name: " << obj.getName() << ", Target: " << obj.getTarget() << ", is signed ? : " << (obj.isSigned() ? "Yes" : "No")
		   << ", Sign grade: " << obj.getSignGrade() << ", Execution grade: " << obj.getExeGrade();
	return (output);
}