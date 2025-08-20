#include "Bureaucrat.hpp"
#include "AForm.hpp"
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

void Bureaucrat::signForm(AForm& form){
    
    try{
        form.beSigned(*this);
        std::cout << *this << " signed " << form;
    }
    catch(std::exception& e)
    {
        std::cout << *this << " couldn't sign " << form << " because " << e.what() << std::endl;
    }
}
void Bureaucrat::executeForm(const AForm& form){
    try{
        form.execute(*this);
        std::cout << *this << " executed " << form << std::endl;
    }catch(std::exception& e){
        std::cout << e.what()<< std::endl;
    }
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat) {
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
    return os;
}