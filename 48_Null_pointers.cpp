#include <iostream>

int main() {
    //Null pointer = a pointer that does not point to any memory location
    //               when a pointer is holding null, it is pointing to nothing 
    //               used to initialize a pointer that is not assigned any address yet

    // nullptr keyword is used to represent a null pointer in C++

    // null pointers are useful to check if a pointer is assigned a valid memory address before dereferencing it
     
    // When using pointers, be CAREFUL to avoid dereferencing null pointers, as this can lead to undefined behavior and program crashes.

   int * pNumber = nullptr; // initialize pointer to null
   int number = 42;

    pNumber = &number; // assign address of number to pointer

    if (pNumber != nullptr) { // check if pointer is not null
         std::cout << *pNumber << '\n'; // dereference pointer to get value
    } else {
        std::cout << "pNumber is a null pointer, cannot dereference." << '\n';
    }


    return 0;
}