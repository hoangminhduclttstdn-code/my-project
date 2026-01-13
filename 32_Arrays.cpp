#include <iostream>

int main () {
    // array = a data structure that can hold multiple values
    //         values are accessed by index number
    //         kind of like a variable that can hold multiple values


    std::string cars[] = {"Volvo", "BMW", "Ford", "Mazda"};
    std::cout << cars[0] << std::endl; // Volvo
    std::cout << cars[1] << std::endl; // BMW   
    std::cout << cars[2] << std::endl; // Ford
    std::cout << cars[3] << std::endl; // Mazda

   // cars[0] = "Opel"; // change value
   // std::cout << cars[0] << std::endl; // Opel

    /* std::string cars [4]; // create an array that can hold 4 values (strings)
    cars[0] = "Volvo"; // assign value
    
    cars[0] = "Opel"; // change value
    std::cout << cars[0] << std::endl; // Opel
    */





    return 0;
}