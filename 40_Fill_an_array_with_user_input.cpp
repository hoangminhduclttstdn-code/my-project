#include <iostream>

int main () {
    
    std::string foods [5];
    int size = sizeof(foods)/sizeof(foods[0]);
    std::string temp; // temporary variable to hold user input

    for (int i=0; i<size; i++) {
        std::cout << "Enter a food you like or press 'q' to quit # " << (i+1) << ": ";
        std::getline(std::cin, temp);
        if (temp == "q" || temp == "Q") {
            break;
        }
        else {
            foods[i] = temp;
        }
    }

    std::cout << "You like the following foods: " << '\n';
        for (int i=0; !foods[i].empty() && i<size; i++) {
            if (foods[i] != "") {
                std::cout << foods[i] << '\n';
            }
        }

    // !foods[i].empty() is used to check if the string is not empty
    //if it is empty, it will stop the loop
    // alternatively, you can use foods[i] != ""

    // foods[i] != "" is used to check if the string is not empty

    return 0;
}