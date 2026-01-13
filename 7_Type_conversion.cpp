   
  #include<iostream>
 

int main() {
	// type conversion = converting a value from one data type to another
  // implicit conversion (automatically) 
  // explicit conversion (manually by programmer) - casting
  int correct=7;
  int total=10;
  double score=correct/(double)total *100; // implicit conversion
  std::cout << "Your score is " << score << "%" << '\n';
 return 0;
}
