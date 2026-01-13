   
  #include<iostream>
  
 
int main() {

   std::string name;
    std::cout << "Enter your name: ";
    std::getline(std::cin, name); // allows to take input with spaces

    name.append ("@gmail.com"); // appends a string to the end of the original string

    if (name.length()>25) {
        std::cout << "Your name can't be longer than 25 characters!" << '\n';
    }
    else if (name.empty()) {
        std::cout << "You must enter a name!" << '\n';
    }
    else {
        std::cout << "Hello " << name << ", welcome to C++!" << '\n';
    }

    // name.clear(); // clears the string
    // name.at(0) = 'D'; // changes the character at index 0 to 'D'
    // name.insert(0, "Mr. "); // inserts a string at index 0
    // name.find("Duc"); // returns the index of the first occurrence of the substring "Duc"
    // name.erase(0, 4); // erases 4 characters starting from index 0
    // if you want to learn more about string functions, visit: https://www.cplusplus.com/reference/string/string/



    return 0;
}