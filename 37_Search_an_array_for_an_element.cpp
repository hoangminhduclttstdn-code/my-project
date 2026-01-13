#include <iostream>

int searchArray (int array[], int size, int myNum ){
    for (int i=0; i<size; i++) {
        if (array[i]== myNum){
            return i;
        }
    }
    return -1;
}



int main () {
    
    int numbers[] = {1, 2, 3, 4, 5};
    int size = sizeof(numbers)/sizeof(numbers[0]);
    int index;
    int myNum;

    std:: cout << "Enter an element to search for: ";
    std:: cin >> myNum;

    index = searchArray (numbers, size, myNum);

    if (index != -1){
        std::cout << myNum << " is at index " << index;
    }
    else {
        std:: cout << myNum << " is not in the array";
    }


    return 0;
}