   
  #include<iostream>



int main() {
	// integer (whole number)
	int age=18;
	int year=2025;
	int weight=70;

	//double (decimal number)
	double gpa=3.5;
	double temperature=98.6;
	double pi=3.14159;

	//character (single letter/number/symbol)
	char grade='A';
	char currency='$';
	char punctuation='!';

	//boolean (true or false)
	bool student=true;
	bool power=false;
	bool logged_in=true;

	//string (text)
	std::string name="Duc";
	std::string day ="Friday";
	std::string food="Pizza";
	std::string address="123 Main St.";

	std::cout << "Hello " << name << '\n';
	std::cout << "You are " << age << " years old" << '\n';
	std::cout << "Your gpa is " << gpa << '\n';

	return 0;
}