#include "Form.hpp"
#include "Bureaucrat.hpp"
Form::Form() : name("Default Form"), sign(0), gradeSign(150),gradeExecute(150)
{}
Form::Form(const Form& f) : name(f.name),sign(f.sign),gradeExecute(f.gradeExecute),gradeSign(f.gradeSign)
{}
Form::Form(std::string name, int gardeS, int gradeE) : name(name),gradeExecute(gradeE),gradeSign(gardeS)
{
    sign=0;
}
Form& Form::operator=(const Form& other){
    if(this != &other){
        this->sign=other.sign;
    }
    return *this;
}
Form::~Form(){

}
std::string Form::getName() const{
    return this->name;
}
int Form::getGradeSign() const{
    return this->gradeSign;
}
int Form::getGradeExecute() const{
    return this->gradeExecute;
}
bool Form::getSign(){
    return this->sign;
}
void Form::beSigned(const Bureaucrat& b){
    if(b.getGrade()>gradeSign)
        throw GradeTooLowException();
    sign = 1;
}

std::ostream& operator<<(std::ostream& os, const Form& f){
    os << f.getName() << "Form sign grade:" << f.getGradeSign() << "Form Execute:" << f.getGradeExecute();
    return os;
}