#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int main()
{
    try {
        Bureaucrat midGrade("MidGrade", 70);
        Bureaucrat highGrade("HighGrade", 70);

        // Test ShrubberyCreationForm
        ShrubberyCreationForm shrub("home");
        shrub.beSigned(midGrade);
        shrub.execute(midGrade);

        // Test RobotomyRequestForm
        RobotomyRequestForm robotomy("target");
        robotomy.beSigned(midGrade);
        robotomy.execute(highGrade);

        // Test PresidentialPardonForm
        PresidentialPardonForm pardon("criminal");
        pardon.beSigned(highGrade);
        pardon.execute(highGrade);

    } catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}