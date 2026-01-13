   
  #include<iostream>
  
  char getUserChoice();
  char getComputerChoice();
  void showChoices(char player, char computer);
  void showWinner(char player, char computer);
  
int main() {
   char player;
   char computer;
   
   player = getUserChoice();
    
    srand (time(NULL)); // seed the random number generator
    computer = getComputerChoice();
    showChoices(player, computer);
    showWinner(player, computer);

   return 0; 
}

    char getUserChoice() {
        char choice;
        do {
        std:: cout << "Rock, Paper, Scissors Game!" << '\n';
        std:: cout << "****************************" << '\n';
        std:: cout << "r = rock, p = paper, s = scissors" << '\n';
        std::cout << "Enter your choice (r, p, s): ";
        std::cin >> choice;
    } while (choice != 'r' && choice != 'p' && choice != 's');
        
          return choice;
        }
    char getComputerChoice() {
        int num = rand() % 3; // random number between 0 and 2
        switch (num) {
            case 0:
                return 'r';
            case 1:
                return 'p';
            case 2:
                return 's';
        }
        return 0; // default return value
    }
    void showChoices(char player, char computer) {
        std::cout << "You chose: " << player << '\n';
        std::cout << "Computer chose: " << computer << '\n';
    }
    void showWinner(char player, char computer) {
        if (player == computer) {
            std::cout << "It's a tie!" << '\n';
        } else if ((player == 'r' && computer == 's') || 
                   (player == 'p' && computer == 'r') || 
                   (player == 's' && computer == 'p')) {
            std::cout << "You win!" << '\n';
        } else {
            std::cout << "Computer wins!" << '\n';
        }
    }