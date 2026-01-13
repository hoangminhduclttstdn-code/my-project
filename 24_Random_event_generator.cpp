   
  #include<iostream>
  #include<ctime>
  
 
int main() {

  srand (time(0));
  int randNum = rand() % 5 +1;

  switch (randNum) {
    case 1:
      std:: cout << "You win a car!\n";
      break;    
    case 2:
      std:: cout << "You win a boat!\n";  
      break;
    case 3:
      std:: cout << "You win a cat!\n"; 
      break;
    case 4:
      std:: cout << "You win a dog!\n";
      break;
    case 5:
      std:: cout << "You win a goat!\n";
      break;
  }

  


    return 0;
}