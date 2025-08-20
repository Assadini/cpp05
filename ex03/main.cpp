#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
#include <iostream>

int main()
{
    try{
        Bureaucrat boss("Boss", 1);
        Intern intern;

        // Test creating different forms
        AForm* form1 = intern.makeForm("ShrubberyCreationForm", "garden");
        AForm* form2 = intern.makeForm("RobotomyRequestForm", "target");
        AForm* form3 = intern.makeForm("PresidentialPardonForm", "criminal");

        if (form1) {
            form1->beSigned(boss);
            boss.executeForm(*form1);
            delete form1;
        }

        if (form2) {
            form2->beSigned(boss);
            boss.executeForm(*form2);
            delete form2;
        }

        if (form3) {
            form3->beSigned(boss);
            boss.executeForm(*form3);
            delete form3;
        }

        // Test with invalid form
        AForm* invalid = intern.makeForm("InvalidForm", "test");
          if (invalid) {
            invalid->beSigned(boss);
            boss.executeForm(*invalid);
            delete invalid;
        }
    }catch(std::exception& e){
        std::cout << e.what()<< std::endl;
    }

    return 0;
}