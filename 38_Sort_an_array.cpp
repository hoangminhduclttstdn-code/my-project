#include <iostream>


// Bubble sort algorithm

void sort (int array[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                std::swap(array[j], array[j + 1]);
            }
        }
    }
}


int main () {
    
    int array[] = {10,9,1,7,5,6,3,2,4,8};
    int size = sizeof(array) / sizeof(array[0]);
    
    sort(array, size);

    for (int element: array) {
        std::cout << element << " ";
    }



    /*

    for (declaration : container) {
           code
  }

   Ý nghĩa:

container là một mảng, vector, string, danh sách… bất kỳ có thể duyệt được.

declaration là biến đại diện cho từng phần tử trong container.

Mỗi vòng lặp: compiler sẽ tự động duyệt qua container, lấy phần tử kế tiếp rồi gán cho declaration.

    */
    
    
    



    return 0;
}