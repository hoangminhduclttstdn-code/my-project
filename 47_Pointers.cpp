#include <iostream>

int main() {
     // pointer = variable that stores the memory address of another variable
   //           pointers are used to directly access memory
   //     & = address of operator
   //     * = dereference operator

   std::string name = "Duc";
    int age = 18;
    std:: string members [5] = {"Duc", "Bro", "Sis", "Mom", "Dad"};
    
    std::string* pName = &name; // pointer to a string, stores address of name
    int* pAge = &age;           // pointer to an int, stores address of age
    std::string* pMembers = members; // pointer to a string, stores address of members array

    std::cout << "Name: " << *pName << '\n'; // dereference pointer to get value
    std::cout << "Age: " << *pAge << '\n';   // dereference pointer to get value
    std::cout << "Members: " << '\n';
    for (int i = 0; i < 5; i++) {
        std::cout << *(pMembers + i) << '\n'; // dereference pointer with offset to get array values
    }

    return 0;
}