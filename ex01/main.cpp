#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try {
        std::cout << "=== Testing Bureaucrat Creation ===" << std::endl;
        Bureaucrat b1("Alice", 50);
        Bureaucrat b2("Bob", 150);
        Bureaucrat b3("Charlie", 1);
        
        std::cout << b1 << std::endl;
        std::cout << b2 << std::endl;
        std::cout << b3 << std::endl;
        
        std::cout << "\n=== Testing Form Creation ===" << std::endl;
        Form f1("Tax Form", 75, 25);
        Form f2("Contract", 100, 50);
        
        std::cout << f1 << std::endl;
        std::cout << f2 << std::endl;
        
        std::cout << "\n=== Testing Form Signing - Success ===" << std::endl;
        std::cout << "Before signing: " << f1 << std::endl;
        b1.signForm(f1);  // Alice (grade 50) should be able to sign Tax Form (requires 75)
        std::cout << "After signing: " << f1 << std::endl;
        
        std::cout << "\n=== Testing Form Signing - Failure ===" << std::endl;
        std::cout << "Before signing: " << f2 << std::endl;
        b2.signForm(f2);  // Bob (grade 150) cannot sign Contract (requires 100)
        std::cout << "After signing: " << f2 << std::endl;
        
        std::cout << "\n=== Testing Grade Increment/Decrement ===" << std::endl;
        std::cout << "Before increment: " << b1 << std::endl;
        b1.incrementGrade();
        std::cout << "After increment: " << b1 << std::endl;
        
        b1.decrementGrade();
        std::cout << "After decrement: " << b1 << std::endl;
        
        std::cout << "\n=== Testing Exception - Invalid Bureaucrat Grade ===" << std::endl;
        try {
            Bureaucrat invalid("Invalid", 0);
        } catch (std::exception& e) {
            std::cout << "Caught exception: " << e.what() << std::endl;
        }
        
        try {
            Bureaucrat invalid2("Invalid2", 151);
        } catch (std::exception& e) {
            std::cout << "Caught exception: " << e.what() << std::endl;
        }
        
        std::cout << "\n=== Testing Exception - Invalid Form Grade ===" << std::endl;
        try {
            Form invalidForm("Invalid Form", 0, 50);
        } catch (std::exception& e) {
            std::cout << "Caught exception: " << e.what() << std::endl;
        }
        
        std::cout << "\n=== Testing Grade Limits ===" << std::endl;
        try {
            Bureaucrat topGrade("TopGrade", 1);
            std::cout << "Before increment: " << topGrade << std::endl;
            topGrade.incrementGrade();  // Should throw exception
        } catch (std::exception& e) {
            std::cout << "Caught exception: " << e.what() << std::endl;
        }
        
        try {
            Bureaucrat lowGrade("LowGrade", 150);
            std::cout << "Before decrement: " << lowGrade << std::endl;
            lowGrade.decrementGrade();  // Should throw exception
        } catch (std::exception& e) {
            std::cout << "Caught exception: " << e.what() << std::endl;
        }
        
    } catch(std::exception& e) {
        std::cout << "Unexpected exception: " << e.what() << std::endl;
    }
    
    return 0;
}