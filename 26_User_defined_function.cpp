   
  #include<iostream>
 
 void greetUser(std::string name, int age); // function declaration
 
int main() {

  //function = a block of reusable code
   std::string name;
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);
    int age;
    std::cout << "Enter your age: ";    
    std::cin >> age;

    greetUser(name, age);

// you can define the function above or below the main function
// if you define it below, you need to declare it above the main function

    return 0;
}

 void greetUser(std::string name, int age) { 
    std::cout << "Hello, " << name << "! Welcome to C++ programming." << '\n';
    std::cout << "You are " << age << " years old." << '\n';
  }