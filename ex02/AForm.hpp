#ifndef AFORM_H
#define AFORM_H
#include<string>
#include<iostream>
#include "Bureaucrat.hpp"

class AForm{
    private:
    const std::string name;
    bool sign;
    const int gradeSign;
    const int gradeExecute;
    
    public:
    AForm();
    AForm(std::string name, int gardeS, int gradeE);
    AForm(const AForm& f);
    AForm& operator=(const AForm& f);
    virtual ~AForm();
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
    class ExecuteException : public std::exception
		{
			public:
				const char *what() const throw()
				{
					return "AForm can't be executed : form not signed";
				}
		};
    std::string getName() const;
    int getGradeSign() const;
    int getGradeExecute() const;
    bool getSign() const;
    void beSigned(Bureaucrat& b);
    virtual void execute(const Bureaucrat& executor) const = 0;
};

std::ostream& operator<<(std::ostream& os, const AForm& f);

#endif