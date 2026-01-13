#include <iostream>

int main () {
    // sizeof () = determines the size (in bytes) of a data type or variable
    //            returns a value of type size_t

    std::string name = "Bro";
    std::cout << "Size of name: " << sizeof(name) << " bytes" << std::endl;
    std::cout << "Size of string: " << sizeof(std::string) << " bytes" << std::endl;

    double gpa = 2.5;
    std::cout << "Size of gpa: " << sizeof(gpa) << " bytes" << std::endl;
    std::cout << "Size of double: " << sizeof(double) << " bytes" << std::endl;

    char grade = 'A';
    std::cout << "Size of grade: " << sizeof(grade) << " bytes" << std::endl;
    std::cout << "Size of char: " << sizeof(char) << " bytes"   << std::endl;

    bool student = true;
    std::cout << "Size of student: " << sizeof(student) << " bytes" << std::endl;
    std::cout << "Size of bool: " << sizeof(bool) << " bytes" << std::endl;

    char phrase[] = "Hello World";
    std::cout << "Size of phrase: " << sizeof(phrase) << " bytes" << std::endl;




    return 0;
}