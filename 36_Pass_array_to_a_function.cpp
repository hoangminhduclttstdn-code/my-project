#include <iostream>

double getTotal (double prices[], int size) {
    double total = 0;
    for (int i = 0; i < size; i++) {
        total += prices[i];
    }
    return total;
}


int main () {
    
   double prices[] = {4.99, 9.99, 14.99, 29.99};
   int size = sizeof(prices)/sizeof(prices[0]);
   double total = getTotal(prices, size); // passing array to function->no need to use [] in prices
   std:: cout << "Total: " << total << "$" << '\n';


    return 0;
}