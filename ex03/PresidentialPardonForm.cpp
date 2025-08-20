#include "PresidentialPardonForm.hpp" 

PresidentialPardonForm::PresidentialPardonForm() : AForm(), target("default"){}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PresidentialPardonForm",25,5) , target(target){}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& p): AForm(p),target(p.target){
    std::cout << "" << std::endl;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& p){
    if(this != &p){
        AForm::operator=(p);
        this->target = p.target;
    }
    return *this;
}

PresidentialPardonForm::~PresidentialPardonForm(){
    std::cout << "Presidential Pardon Destructor Called" << std::endl;
}

void PresidentialPardonForm::execute(const Bureaucrat& executor) const{
    if(!this->getSign())
        throw ExecuteException();
    if(executor.getGrade() > this->getGradeExecute())
        throw GradeTooLowException();
    
    std::cout << "*** PRESIDENTIAL PARDON ***" << std::endl;
    std::cout << target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
    std::cout << "All charges have been officially dropped!" << std::endl;
}
