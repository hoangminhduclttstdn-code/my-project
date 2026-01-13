   
  #include<iostream>
  
 
int main() {
	 // if statements = do something based on a condition is true
  //                  if not, then don't do it

  int age;
  std:: cout << "Enter your age: ";
  std:: cin >> age;

  if (age >= 18) {
    std:: cout << "You are an adult!" << '\n';
  }
  else if (age < 0) {
    std:: cout << "You haven't been born yet!" << '\n';
  }
  else {
    std:: cout << "You are a child!" << '\n';
  }
 return 0;
}
