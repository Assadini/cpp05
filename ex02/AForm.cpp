#include "AForm.hpp"
#include "Bureaucrat.hpp"
AForm::AForm() : name("Default Form"), sign(0), gradeSign(150),gradeExecute(150)
{}
AForm::AForm(const AForm& f) : name(f.name),sign(f.sign),gradeSign(f.gradeSign),gradeExecute(f.gradeExecute)
{}
AForm::AForm(std::string name, int gardeS, int gradeE) : name(name),gradeSign(gardeS),gradeExecute(gradeE)
{
    sign=0;
}
AForm& AForm::operator=(const AForm& other){
    if(this != &other){
        this->sign=other.sign;
    }
    return *this;
}
AForm::~AForm(){

}
std::string AForm::getName() const{
    return this->name;
}
int AForm::getGradeSign() const{
    return this->gradeSign;
}
int AForm::getGradeExecute() const{
    return this->gradeExecute;
}
bool AForm::getSign() const{
    return this->sign;
}
void AForm::beSigned(Bureaucrat& b){
    if(b.getGrade()>gradeSign)
    throw GradeTooLowException();
    sign = 1;
}

std::ostream& operator<<(std::ostream& os, const AForm& f){
    os << f.getName() << "Form sign grade:" << f.getGradeSign() << "Form Execute:" << f.getGradeExecute();
    return os;
}