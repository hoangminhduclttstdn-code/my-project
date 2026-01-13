   
  #include<iostream>



int main() {
	// The const keyword specifies that a variable's value is constant and cannot be changed.
	// tells the compiler to prevent anything from modifying it
	// (read-only variable)

     	const double pi=3.14159;
		const double radius = 10;
		double circumference=2*pi*radius;
		
		std::cout << "The circumference is " << circumference << " cm";

		const int minutes_per_hour=60;
		const int hours_per_day=24;
		const int days_per_year=365;

	return 0;


}
