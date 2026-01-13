   
  #include<iostream>

int myNum = 0; // global variable
 
   void MyNum();
int main() {

      //Local variable = a variable that is declared inside a function
      //Global variable = a variable that is declared outside a function

      int myNum = 1;
      std::cout << myNum << '\n';
      MyNum();
      std::cout << ::myNum << '\n';

    
    return 0;
}
    void MyNum() {
        int MyNum = 2;
        std::cout <<MyNum << '\n'; // :: = scope resolution operator
    }
 
 
  

 