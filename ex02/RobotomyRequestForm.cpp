#include "RobotomyRequestForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>
RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm",72,45) , target("Default"){

}
RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RobotomyRequestForm",72,45) , target(target){

}
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& p) : AForm(p), target(p.target){
}
RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& p){
    if(this != &p){
        AForm::operator=(p);
        this->target= p.target;
    }
    return *this;
}
RobotomyRequestForm::~RobotomyRequestForm(){

}
void RobotomyRequestForm::execute(const Bureaucrat& executor) const{
    if(!this->getSign())
        throw ExecuteException();
    if(executor.getGrade() > this->getGradeExecute())
        throw GradeTooLowException();
    
    // Make drilling noises
    std::cout << "* DRILLING NOISES *" << std::endl;
    std::cout << "BZZZZZZT! WHRRRRR! CLANK CLANK!" << std::endl;
    std::cout << "* More drilling sounds *" << std::endl;
    
    // Seed random number generator
    std::srand(std::time(0));
    
    // 50% chance of success
    if (std::rand() % 2 == 0) {
        std::cout << target << " has been robotomized successfully!" << std::endl;
    } else {
        std::cout << "The robotomy procedure on " << target << " has failed!" << std::endl;
    }
}