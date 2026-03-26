#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"
#include <string>
#include <iostream>
#include <stdexcept>
#include "Bureaucrat.hpp"

class PresidentialPardonForm : public AForm 
{
    private:
        std::string _target;
    public:
        PresidentialPardonForm();
        PresidentialPardonForm(const std::string& target);
        PresidentialPardonForm(const PresidentialPardonForm& source);
        PresidentialPardonForm& operator=(const PresidentialPardonForm& source);
        virtual ~PresidentialPardonForm();

        std::string getTarget()const;

        void execute(const Bureaucrat& obj)const;
};
std::ostream& operator<<(std::ostream& output, const PresidentialPardonForm& obj);

#endif