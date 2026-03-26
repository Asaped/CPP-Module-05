#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include <string>
#include <iostream>
#include <stdexcept>
#include <cstdlib>
#include "Bureaucrat.hpp"

class RobotomyRequestForm : public AForm
{
    private:
        std::string _target;
    public:
        RobotomyRequestForm();
        RobotomyRequestForm(const std::string& target);
        RobotomyRequestForm(const RobotomyRequestForm& source);
        RobotomyRequestForm& operator=(const RobotomyRequestForm& source);
        virtual ~RobotomyRequestForm();

        std::string getTarget()const;

        void execute(const Bureaucrat& obj)const;
};

std::ostream& operator<<(std::ostream& output, const RobotomyRequestForm& obj);

#endif