   
  #include<iostream>
  #include <cmath> // for math functions
 
int main() {
	  double a;
    double b;
    double c;

    std::cout << "Enter side A: ";
    std::cin >> a;

    std::cout << "Enter side B: ";
    std::cin >> b;

    c = sqrt (pow (a,2) + pow (b,2)); // Pythagorean theorem
    std::cout << "The length of side C is: " << c << '\n';
 return 0;
}
