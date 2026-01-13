   
  #include<iostream>

  
 
 double square(double length); 
 double cube(double length);
 
int main() {
    // return = return a value back to the spote where the function was called

    double length = 5.0;
    double area = square(length);
    double volume = cube(length);
    std::cout << "The area of the square is: " << area << "cm^2" << '\n';
    std::cout << "The volume of the cube is: " << volume << "cm^3" << '\n';
    

    return 0;
}

bool PositiveNum(int num) {
    bool isPositive;
    if (num > 0) {
        isPositive = true;
    } else {
        isPositive = false;
    }
    return isPositive;
}

 double square(double length) { 
    return length * length;
  }


 double cube(double length) { 
    return length * length * length;
  }

 