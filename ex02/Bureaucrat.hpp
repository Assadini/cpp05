#ifndef BUREAUCRAT_H
#define BUREAUCRAT_H
#include <exception>
#include <iostream>
#include <string>

class AForm;
class Bureaucrat{
    private:
    const std::string name;
    int grade;

    public:
    Bureaucrat();
    Bureaucrat(std::string name,int grade);
    Bureaucrat(const Bureaucrat& other);
    Bureaucrat& operator=(const Bureaucrat& other);
    ~Bureaucrat();
    std::string getName() const;
    int getGrade() const;

    class GradeTooHighException : public std::exception {
    public:
        virtual const char* what() const throw() {
            return "Error: Grade is too high";
        }
    };

    class GradeTooLowException : public std::exception {
    public:
        virtual const char* what() const throw() {
            return "Error: Grade is too low";
        }
    };
    void incrementGrade();
    void decrementGrade();

    void signForm(AForm& form);
    void executeForm(const AForm& form);
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);
 
#endif