#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include <string>
#include <iostream>
#include <fstream>
#include <stdexcept>
#include "Bureaucrat.hpp"

class ShrubberyCreationForm : public AForm
{
    private:
        std::string _target;
    public:
        ShrubberyCreationForm();
        ShrubberyCreationForm(const std::string& target);
        ShrubberyCreationForm(const ShrubberyCreationForm& source);
        ShrubberyCreationForm& operator=(const ShrubberyCreationForm& source);
        virtual ~ShrubberyCreationForm();

        std::string getTarget()const;

        void execute(const Bureaucrat& obj)const;
};
std::ostream& operator<<(std::ostream& output, const ShrubberyCreationForm& obj);

#endif