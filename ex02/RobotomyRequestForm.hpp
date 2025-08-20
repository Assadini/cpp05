#ifndef ROBOTOMYREQUESTFORM_H
#define ROBOTOMYREQUESTFORM_H
#include "AForm.hpp"

class RobotomyRequestForm : public AForm {
    private:
        std::string target;

    public:
        RobotomyRequestForm();
        RobotomyRequestForm(std::string target);
        RobotomyRequestForm(const RobotomyRequestForm& p);
        RobotomyRequestForm& operator=(const RobotomyRequestForm& p);
        ~RobotomyRequestForm();
        void execute(const Bureaucrat& executor) const;
};

#endif
