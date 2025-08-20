#ifndef FORM_H
#define FORM_H
#include<string>

class Bureaucrat;
class Form{
    private:
    const std::string name;
    bool sign;
    const int gradeSign;
    const int gradeExecute;
    
    public:
    Form();
    Form(std::string name, int gardeS, int gradeE);
    Form(const Form& f);
    Form& operator=(const Form& f);
    ~Form();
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
    std::string getName() const;
    int getGradeSign() const;
    int getGradeExecute() const;
    bool getSign();
    void beSigned(const Bureaucrat& b);
};

std::ostream& operator<<(std::ostream& os, const Form& f);

#endif