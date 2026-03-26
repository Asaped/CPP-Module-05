#include "Intern.hpp"

Intern::Intern()
{

}

Intern::Intern(const Intern& source)
{
    (*this) = source;
}

Intern& Intern::operator=(const Intern& source)
{
    if (this != &source)
        (*this) = source;
    return (*this);
}

Intern::~Intern()
{

}

AForm* Intern::makeForm(const std::string& name, const std::string& target)
{
    AForm* form = NULL;
    std::string formNames[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    int i = 0;
    while (i < 3)
    {
        if (name == formNames[i])
            break;
        i++;
    }
    switch (i)
    {
        case 0:
            form = new ShrubberyCreationForm(target);
            break;
        case 1:
            form = new RobotomyRequestForm(target);
            break;
        case 2:
            form = new PresidentialPardonForm(target);
            break;
        default:
            throw FormNotFound();
    }
    std::cout << "Intern creates " << name << std::endl;
    return (form);
}

const char* Intern::FormNotFound::what() const throw()
{
    return ("Error : Form not found");
}