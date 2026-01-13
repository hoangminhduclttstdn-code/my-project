
#include <iostream>

int main() {
    
   // memory address = a location in memory where data is stored
   // a memory address can accessed with & (address of operator)

   std::string name = "Bro";
   int age = 21;
   bool student = true;

    std::cout << &name << '\n'; // address of name
    std::cout << &age << '\n'; // address of age
    std::cout << &student << '\n'; // address of student

    
    return 0;
}
    


    
