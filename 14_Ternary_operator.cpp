   
  #include<iostream>
  
 
int main() {
  // tenary operator = shortcut to if statements
  //                   takes three operands
  //                   (condition) ? true : false

    int grade;
    std:: cout << "Enter your grade (0-100): ";
    std:: cin >> grade;
    std:: cout << ((grade >= 60) ? "You passed!" : "You failed!" )<< '\n';
    

    int number;
    std:: cout << "Enter a number: ";
    std:: cin >> number;
    std:: cout << ((number % 2 == 0) ? "Even number" : "Odd number") << '\n';





    return 0;
}