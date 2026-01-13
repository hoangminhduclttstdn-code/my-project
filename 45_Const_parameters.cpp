
#include <iostream>
 
void printInfo(const std::string &name, const int &age) { // const reference parameters
    std::cout << "Name: " << name << '\n';
    std::cout << "Age: " << age << '\n';
}
 
int main() {
  // const parameter = paprameter that is effectively read-only
  //                   code is more secure & conveys intent
  //                   useful for reference and pointers

    std::string name = "Duc";
    int age = 18;
    printInfo(name, age);

  

   

    
    return 0;
}
    


    
