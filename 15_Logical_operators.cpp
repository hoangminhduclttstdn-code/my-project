   
  #include<iostream>
  
 
int main() {
  // && = check if two conditions are true
  // || = check if at least one of two conditions is true
  //   ! = reverse the boolean value of a condition
    int temp;
    bool sunny = true;

    std:: cout << "Enter the temperature in celcius: "; 
    std:: cin >> temp;
    if (temp >= 0 && temp <= 30) {
        std:: cout << "The weather is good!" << '\n';
    } 
    else if (temp < 0 || temp > 30) {
        std:: cout << "The weather is bad!" << '\n';
    }

    if (!sunny) {
        std:: cout << "It's cloudy outside!" << '\n';
    }
    else {
        std:: cout << "It's sunny outside!" << '\n';
    }
    return 0;
}