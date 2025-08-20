#include "ShrubberyCreationForm.hpp"
#include <iostream>
#include <fstream>
ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm",72,45) , target("Default"){

}
ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm",145,137) , target(target){

}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& p) : AForm(p), target(p.target){
}
ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& p){
    if(this != &p){
        AForm::operator=(p);
        this->target= p.target;
    }
    return *this;
}
ShrubberyCreationForm::~ShrubberyCreationForm(){

}
void ShrubberyCreationForm::execute(const Bureaucrat& executor) const{
     if(!this->getSign())
        throw ExecuteException();
    if(executor.getGrade() > this->getGradeExecute())
        throw GradeTooLowException();
    
    // Create a file with target_shrubbery and write ASCII trees
    std::string filename = target + "_shrubbery";
    std::ofstream file(filename.c_str());
    
    if (!file.is_open()) {
        std::cout << "Error: Could not create file " << filename << std::endl;
        return;
    }
    
    file << "       _-_" << std::endl;
    file << "    /~~   ~~\\" << std::endl;
    file << " /~~         ~~\\" << std::endl;
    file << "{               }" << std::endl;
    file << " \\  _-     -_  /" << std::endl;
    file << "   ~  \\\\ //  ~" << std::endl;
    file << "_- -   | | _- _" << std::endl;
    file << "  _ -  | |   -_" << std::endl;
    file << "      // \\\\" << std::endl;
    file << std::endl;
    file << "         /\\" << std::endl;
    file << "        /  \\" << std::endl;
    file << "       /    \\" << std::endl;
    file << "      /______\\" << std::endl;
    file << "        ||||" << std::endl;
    file << "        ||||" << std::endl;
    file << std::endl;
    file << "    ccee88oo" << std::endl;
    file << "  C8O8O8Q8PoOb o8oo" << std::endl;
    file << " dOB69QO8PdUOpugoO9bD" << std::endl;
    file << "CgggbU8OU qOp qOdoUOdcb" << std::endl;
    file << "    6OuU  /p u gcoUodpP" << std::endl;
    file << "      \\\\//  /douUP" << std::endl;
    file << "        \\\\////" << std::endl;
    file << "         |||/\\" << std::endl;
    file << "         |||\\/\\" << std::endl;
    file << "         |||||\\" << std::endl;
    
    file.close();
    std::cout << "Shrubbery has been created in file: " << filename << std::endl;
}