   
  #include<iostream>
  
 
int main() {

    double temp;
    char unit;
    
    std:: cout << "***** Temperature Converter *****" << '\n';
    std:: cout << "For Fahrenheit, enter F" << '\n';
    std:: cout << "For Celcius, enter C" << '\n';
    std:: cout << "Enter the unit you want to convert to (F/C): ";
    std:: cin >> unit;
    
    if (unit == 'F' || unit == 'f') {
        std:: cout << "Enter the temperature in Celcius: ";
        std:: cin >> temp;
        temp = (temp * 1.8) + 32;
        std:: cout << "The temperature in Fahrenheit is: " << temp << " F" << '\n';
    }
    else if (unit == 'C' || unit == 'c') {
        std:: cout << "Enter the temperature in Fahrenheit: ";
        std:: cin >> temp;
        temp = (temp - 32) / 1.8;
        std:: cout << "The temperature in Celcius is: " << temp << " C" << '\n';
    }
    else {
        std:: cout << "Please enter in only C or F" << '\n';
    }


    std:: cout << "*******************************" << '\n';



    return 0;
}