#ifndef INTERN_H
#define INTERN_H

#include <string>
class AForm;
class Intern
{
    public:
        Intern();
        Intern(const Intern& i);
        ~Intern();

        Intern& operator=(const Intern& i);
        AForm* makeForm(std::string formName, std::string target);
};

#endif