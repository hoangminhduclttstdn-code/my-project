#include <iostream>



int main () {
    
   std:: string name[] = {"Alice", "Bob", "Charlie", "Diana", "Ethan"};
   
   for (int i=0; i< sizeof(name)/sizeof(std::string); i++) {
       std:: cout << "Hello, " << name[i] << "!" << '\n';
   }
    
    return 0;
}