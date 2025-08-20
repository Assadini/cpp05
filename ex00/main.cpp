#include "Bureaucrat.hpp"

int main()
{
    try {
        std::cout << "=== Testing Default Constructor ===" << std::endl;
        Bureaucrat b1;
        std::cout << b1 << std::endl;
        
        std::cout << "\n=== Testing Parameterized Constructor ===" << std::endl;
        Bureaucrat b2(75, "John");
        std::cout << b2 << std::endl;
        
        std::cout << "\n=== Testing Copy Constructor ===" << std::endl;
        Bureaucrat b3(b2);
        std::cout << b3 << std::endl;
        
        std::cout << "\n=== Testing Assignment Operator ===" << std::endl;
        b1 = b2;
        std::cout << b1 << std::endl;
        
        std::cout << "\n=== Testing Grade Increment ===" << std::endl;
        b2.incrementGrade();
        std::cout << b2 << std::endl;
        
        std::cout << "\n=== Testing Grade Decrement ===" << std::endl;
        b2.decrementGrade();
        std::cout << b2 << std::endl;
        
        std::cout << "\n=== Testing Exception - Too High Grade ===" << std::endl;
        Bureaucrat b4(0, "TooHigh");
        
        std::cout << "\n=== Testing Exception - Too Low Grade ===" << std::endl;
        Bureaucrat b5(151, "TooLow");
        
    } catch(std::exception& e) {
        std::cout << e.what() << std::endl;
    }
    
    return 0;
}