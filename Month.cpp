
#include <iostream>
 

 
int main() {
    int month;
    int year;
    std::cout<< "Enter the month: ";
    std::cin >> month;

    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
       {
        std::cout<< month << " has 31 days!";
    }
    
    else if (month == 4 || month == 6 || month == 9 || month == 11)
       {
        std::cout << month << " has 30 days!";
    }

    else if (month==2){
            std::cout << "Please enter the year: ";
            std::cin >> year;
            if (year%400==0) {
                std::cout << month << "/" << year << " has 29 days!";
            }
            else if (year%4==0 && year%100 != 0) {
                std::cout << month << "/" << year << " has 29 days!";
            }
            else {
                std::cout << month << "/" << year << " has 28 days!";
            }
        }
        
    else {
            std:: cout << "invalid month";
        }
    

     
  return 0;
}
    


    
