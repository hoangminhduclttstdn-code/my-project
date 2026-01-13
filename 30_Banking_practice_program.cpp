   
  #include<iostream>
  #include<iomanip>

  void showBalance(double balance); 
  double deposit ();
  double withdraw (double balance);
int main() {
  
    double balance = 123.01;
    int choice=0;
    do {
        std::cout << "*****Welcome to the ATM Machine!*****" << '\n';
        std::cout << "1. Show Balance" << '\n';
        std::cout << "2. Deposit" << '\n';
        std::cout << "3. Withdraw" << '\n';
        std::cout << "4. Exit" << '\n';
        std::cout << "*************************************" << '\n';
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        std::cin.clear(); // clear the input buffer
        fflush (stdin); // flush the input buffer
        
        switch (choice) {
            case 1:
                showBalance(balance);
                break;
            case 2:
                balance += deposit();
                showBalance(balance);
                
                break;
            case 3:
                balance -= withdraw(balance);
                showBalance(balance);
                break;
            case 4:
                std::cout << "Thank you for using the ATM Machine!" << '\n';
                break;
            default:
                std::cout << "Invalid choice! Please try again." << '\n';
        }
    } while (choice != 4);

    
    return 0;
  }
    
  
  void showBalance(double balance) { 
        std::cout << "Your current balance is: $" << std::setprecision (2)<< std::fixed << balance << '\n';
      }

      //setprecision(2) sets the decimal places to 2
 
      double deposit () { 
        double amount;
        std::cout << "Enter the amount to deposit: $";
        std::cin >> amount;
        if (amount <= 0) {
            std::cout << "Invalid amount! Please try again." << '\n';
            return 0;
        } else {
            std::cout << "You have deposited: $" << std::setprecision (2)<< std::fixed << amount << '\n';
            return amount;
        }
      }

      double withdraw (double balance) { 
        double amount;
        std::cout << "Enter the amount to withdraw: $";
        std::cin >> amount;
        if (amount <= 0) {
            std::cout << "Invalid amount! Please try again." << '\n';
            return 0;
        } else if (amount > balance) {
            std::cout << "Insufficient funds! Please try again." << '\n';
            return 0;
        } else {
            std::cout << "You have withdrawn: $" << std::setprecision (2)<< std::fixed << amount << '\n';
            return amount;
        }
      }
 
  

 