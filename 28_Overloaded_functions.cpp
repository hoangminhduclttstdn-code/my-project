   
  #include<iostream>

  void bakePizza(); // function prototype (declaration)
  void bakePizza(std::string topping); // function overloading
  void bakePizza(std::string topping, int slices); // function overloading
 

int main() {

  bakePizza("pepperoni", 2); // function call         
    
    return 0;
}
 void bakePizza() { 
    std::cout << "Here is your pizza!" << '\n';
  }
  void bakePizza(std::string topping) { 
      std::cout << "Here is your pizza with " << topping << "!" << '\n';
    }
  void bakePizza(std::string topping, int slices) { 
      std::cout << "Here is your pizza with " << topping << " and " << slices << " slices!" << '\n';
    }


  

 