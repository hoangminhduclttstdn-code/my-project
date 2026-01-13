#include <iostream>



int main () {
    
    //foreach loop = loop that eases the traversal over an iterable data structure
    //              (array, vector, list, set, map, etc.)

    std::string students[] = {"Alice", "Bob", "Charlie"};

    for (std::string student : students) {
        std::cout << "Hello, " << student << "!" << '\n';
    }

    // for (std::string students : student) nghĩa là: 
    //            “Lặp qua từng phần tử trong mảng student, 
    //         mỗi lần gán một bản sao phần tử đó vào biến students và thực thi khối lệnh.”
    
    return 0;
}