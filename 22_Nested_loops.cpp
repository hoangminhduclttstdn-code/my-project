   
  #include<iostream>
  
 
int main() {

  /*
    loop () {
       loop (){
       }
    }
  */
    int rows;
    int columns;
    char symbol;

    std:: cout << "Enter number of rows: ";
    std:: cin >> rows;
    std:: cout << "Enter number of columns: ";
    std:: cin >> columns;
    std:: cout << "Enter a symbol to use: " ;
    std:: cin >> symbol;
   
        for (int i=1; i<=rows; i++) { // outer loop
    
            for (int j=1; j<=columns; j++) { // inner loop
                std::cout <<  symbol;
            }
            std::cout << '\n'; // new line after each row
        }

     for (int i=1; i<=3; i++) { // outer loop

         for (int j=1; j<=3; j++) { // inner loop
             std::cout <<  j << '\n';
         }
     }

    return 0;
}