   
  #include<iostream>
  
 
int main() {

   std::string name;

   while (name.empty()) {
       std::cout << "Enter your name: ";
       std::getline(std::cin, name); // allows to take input with spaces
   }
    std::cout << "Hello " << name << ", welcome to C++!" << '\n';


    return 0;
}