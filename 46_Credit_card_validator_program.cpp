
#include <iostream>
 

 
int main() {
     
  /*  Luhn Algorithm
    1. Double every second digit from right to left
    2. If doubling of a number results in a two digits number, add up the digits to get a single digit number. This will results in eight single digit numbers
    3. Now add all single digit numbers from step 2 and the untouched digits from step 1 to get the total sum
    4. If the total sum is divisible by 10 then the number is valid else it is not valid    
    5. Example: 7992739871
       Step 1: 7  9  9 2 7 3  9  8  7 1
               14 9 18 2 14 3 18 8 14 1
       Step 2: 5  9  9 2 5  3 9  8  5 1
       Step 3: Sum = (5+9+9+2+5+3+9+8+5+1)=56
       Step 4: Since the total sum is not divisible by 10, the number is not valid.
    */
    std::string cardNumber;
    std::cout << "Enter the credit card number: ";
    std::cin >> cardNumber;
    int sum = 0;
    bool alternate = false;
    for (int i = cardNumber.length() - 1; i >= 0; i--) {
        int n = cardNumber[i] - '0';
        if (alternate) {
            n *= 2;
            if (n > 9) {
                n = (n % 10) + 1; // same as n = n - 9
            }
        }
        sum += n;
        alternate = !alternate;
    }
    if (sum % 10 == 0) {
        std::cout << "The credit card number is valid." << '\n';
    } else {
        std::cout << "The credit card number is not valid." << '\n';
    }


    
    return 0;
}
    


    
