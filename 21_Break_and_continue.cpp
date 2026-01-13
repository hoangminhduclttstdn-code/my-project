   
  #include<iostream>
  
 
int main() {

  //break = break out of a loop
  //continue = skip the current iteration of a loop and continue to the next iteration
     for (int i=1; i<=10; i++) {
         if (i==4) {
             std::cout << "Skipping 4" << '\n';
             continue; // skip the rest of the code in this iteration when i is 4
         }
         if (i==7) {
             std::cout << "Breaking at 7" << '\n';
             break; // exit the loop when i is 7
         }
         std::cout << i << '\n';
     }

    return 0;
}