   
  #include<iostream>
 


int main() {
	// arithmetic operators = returns the result of a specific mathematical operation
  // + - * / % ++ --
  int students=20;
  //students=students+1; 
 // students+=1; 
  students++; // same as students=students+1

  // thực hiện tương tự với các dấu khác
  std::cout << "There are " << students << " students" << '\n';

  int remainder=10%3; // chia lấy dư
  std::cout << "The remainder is " << remainder << '\n';
 return 0;
}
