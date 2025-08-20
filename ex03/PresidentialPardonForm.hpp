#ifndef PRESIDENTIALPARDONFORM_H
#define PRESIDENTIALPARDONFORM_H
#include "AForm.hpp"

class PresidentialPardonForm : public AForm {
    private:
        std::string target;

    public:
        PresidentialPardonForm();
        PresidentialPardonForm(std::string target);
        PresidentialPardonForm(const PresidentialPardonForm& p);
        PresidentialPardonForm& operator=(const PresidentialPardonForm& p);
        ~PresidentialPardonForm();
        void execute(const Bureaucrat& executor) const;
};

#endif
