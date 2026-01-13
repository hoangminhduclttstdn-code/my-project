   
  #include<iostream>
  typedef std::string text_t; // creates an alias (nickname) for std::string
  typedef int num_t; // creates an alias (nickname) for int
  
  //using text_t = std::string; // alternative way to create an alias (nickname) for std::string
  //using num_t = int; // alternative way to create an alias (nickname) for


int main() {
	// typedef = keyword that creates an alias (nickname) for another data type
  // useful for shortening long data types
  text_t name = "Duc";
  num_t age = 18;
  std::cout << "Hello " << name<<'\n';
  std::cout << "You are " << age << " years old";

 return 0;
}
