
#include <iostream>
 
 void swap(int &x, int &y) { // pass by reference
    int temp = x;
    x = y;
    y = temp;
 }
int main() {
    int x = 10;
    int y = 20;
    std::cout << "Before swap: x = " << x << ", y = " << y << '\n';
    swap(x, y);
    std::cout << "After swap: x = " << x << ", y = " << y << '\n';
    
   

    
    return 0;
}
    


    
