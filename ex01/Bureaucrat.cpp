#include "Bureaucrat.hpp"
#include "Form.hpp"
Bureaucrat::Bureaucrat() : name("Default"), grade(150) {
    std::cout << "Default Constructor Called" << std::endl;
}
Bureaucrat::Bureaucrat(std::string name,int grade) : name(name){
    if(grade < 1) throw GradeTooHighException();
    if(grade > 150) throw GradeTooLowException();
    this->grade = grade;
    std::cout << "Copy constructor called" << std::endl;
}
Bureaucrat::~Bureaucrat(){
    std::cout<< "Destructor Called";
}
std::string Bureaucrat::getName() const {
    return name;
}
int Bureaucrat::getGrade() const {
    return grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name) ,grade(other.grade){
    *this = other;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other){
    if (this != &other) {
        this->grade = other.grade;
    }
    std::cout << "Assignment operator called" << std::endl;
    return *this;
}

void Bureaucrat::incrementGrade() {
    if (grade == 1) {
        throw GradeTooHighException();
    }
    grade--;
}

void Bureaucrat::decrementGrade() {
    if (grade == 150) {
        throw GradeTooLowException();
    }
    grade++;
}

void Bureaucrat::signForm(Form& form){
    form.beSigned(*this);                   //remove from fct
    if(form.getSign()==1){
        std::cout << *this << " signed " << form;
    }
    else
    {
        std::cout << *this << " couldn't sign " << form << " because " << "grade is low";
    }
}
std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat) {
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
    return os;
}