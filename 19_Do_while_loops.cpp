   
  #include<iostream>
  
 
int main() {

  // do while loop = do some thing, then repeat doing it while a condition is true
  int number;
  do { 
     std::cout << "Enter a number between 1 and 5: ";
     std::cin >> number;
  } while (number < 1 || number > 5); // condition

    return 0;
}