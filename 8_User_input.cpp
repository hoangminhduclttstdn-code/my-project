   
  #include<iostream>
 
   // cout << (insertion operator)
   //cin >> (extraction operator)
   
    // std:: = standard (namespace)
    // namespace = container for identifiers
    // identifiers = names (variables, functions, etc)
    
    // every C++ program must have a main function
    // execution always starts from main function
int main() {
	  std:: string name;
    int age;

    std:: cout << "Enter your age: ";
    std:: cin >> age;
    std:: cin.ignore(); // to ignore the newline character left in the buffer by std::cin


    std:: cout << "Enter your name: ";
    std:: getline(std:: cin, name); // allows to take input with spaces

    // std::getline(std::cin>> std :: ws, name) // alternative to std::cin.ignore()
    
    std:: cout << "Hello " << name << ", welcome to C++!" << '\n';
    std:: cout << "You are " << age << " years old." << '\n';
 return 0;
}
