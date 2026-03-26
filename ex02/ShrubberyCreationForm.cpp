#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 137, 145), _target("Default")
{

}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) : AForm("ShrubberyCreationForm", 137, 145), _target(target)
{

}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& source) : AForm(source), _target(source._target)
{

}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& source)
{
	if (this != &source)
	{
		AForm::operator=(source);
		this->_target = source._target;
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{

}

std::string ShrubberyCreationForm::getTarget()const
{
	return (this->_target);
}

void ShrubberyCreationForm::execute(const Bureaucrat& executor) const
{
	if (!this->isSigned()) 
		throw AForm::FormNotSignedYet();
	if (executor.getGrade() > 137)
		throw AForm::GradeTooLowException();

	std::ofstream file((this->_target + "_shrubbery").c_str());

	if (!file.is_open())
	{
		std::cerr << "Error : Couldn't open file " << this->_target << "_shrubbery" << std::endl;
		return;
	}

	file << "\n"
	<< "													   .\n"
	<< "											.         ; \n" 
	<< "				.              .              ;%     ;;  \n" 
	<< "				,           ,                :;%  %;     \n"
	<< "					:         ;                   :;%;'     .,  \n"  
	<< "		,.        %;     %;            ;        %;'    ,;  \n"
	<< "			;       ;%;  %%;        ,     %;    ;%;    ,%' \n"
	<< "			%;       %;%;      ,  ;       %;  ;%;   ,%;'  \n"
	<< "			;%;      %;        ;%;        % ;%;  ,%;' \n"
	<< "				`%;.     ;%;     %;'         `;%%;.%;' \n"
	<< "				`:;%.    ;%%. %@;        %; ;@%;%' \n"
	<< "					`:%;.  :;bd%;          %;@%;' \n"
	<< "					`@%:.  :;%.         ;@@%;'    \n"
	<< "						`@%.  `;@%.      ;@@%;        \n" 
	<< "						`@%%. `@%%    ;@@%;        \n"
	<< "							;@%. :@%%  %@@%;       \n"
	<< "							%@bd%%%bd%%:;     \n"
	<< "								#@%%%%%:;;    \n"
	<< "								%@@%%%::;     \n"
	<< "								%@@@%(o);  . '        \n"   
	<< "								%@@@o%;:(.,'        \n" 
	<< "							`.. %@@@o%::;         \n"
	<< "							  `)@@@o%::;         \n"
	<< "								%@@(o)::;        \n"
	<< "							   .%@@@@%::;         \n"
	<< "							   ;%@@@@%::;.         \n" 
	<< "							  ;%@@@@%%:;;;.       \n"
	<< "						  ...;%@@@@@%%:;;;;,..;  \n";

	file.close();
}

std::ostream& operator<<(std::ostream& output, const ShrubberyCreationForm& obj)
{
	output << "Form name: " << obj.getName() << ", Target: " << obj.getTarget() << ", is signed ? : " << (obj.isSigned() ? "Yes" : "No")
		   << ", Sign grade: " << obj.getSignGrade() << ", Execution grade: " << obj.getExeGrade();
	return (output);
}