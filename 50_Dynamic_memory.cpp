
#include <iostream>
using namespace std;


int main () {
  int *pNum = NULL;
  
  pNum = new int; // allocate memory for an integer

  *pNum = 100; // assign value to allocated memory

  std::cout << "Address: " << pNum << std::endl; // output the address
  std::cout << "Value: " << *pNum << std::endl; // output the value

  delete pNum; // free allocated memory


  char *pGrades = NULL;
  int size;

  std::cout << "How many grades to enter in?: ";
  std::cin >> size;

  pGrades = new char[size]; // allocate memory for an array of 'size' chars

    for (int i = 0; i < size; i++) {
        std::cout << "Enter grade " << (i + 1) << ": ";
        std::cin >> pGrades[i]; // input grades
    }

    for (int i = 0; i < size; i++) {
        std::cout << "Grade " << (i + 1) << ": " << pGrades[i] << std::endl; // output grades
    }

    delete[] pGrades; // free allocated memory for array
  return 0;
}