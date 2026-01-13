#include <iostream>

int main () {
    
    // fill()= fills a range of elements with a specified value
    //         fill(begin, end, value)

    int array[10];
    std::fill(array, array + 10, 0); // fill the entire array with 0
        // std::fill(array, array + 5, 1); // fill the first 5 elements with 1
        // std::fill(array + 5, array + 10, 2); // fill the last 5 elements with 2
    for (int element: array) {
        std::cout << element << " ";
    }


    return 0;
}