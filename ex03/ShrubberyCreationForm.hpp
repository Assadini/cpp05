#ifndef SHRUBERRYCREATIONFORM_H
#define SHRUBERRYCREATIONFORM_H
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm {
    private:
        std::string target;

    public:
        ShrubberyCreationForm();
        ShrubberyCreationForm(std::string target);
        ShrubberyCreationForm(const ShrubberyCreationForm& p);
        ShrubberyCreationForm& operator=(const ShrubberyCreationForm& p);
        ~ShrubberyCreationForm();
        void execute(const Bureaucrat& executor) const;
};

#endif
