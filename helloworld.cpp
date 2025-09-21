   
  #include<iostream>

  
 

int main() {
    int a=0;
    int b=1;
    int sum=a+b;
    int n;
    int count=2; // because 0 and 1 are already in the sequence
    
    std::cout << "Fibonacci Sequence" << '\n';
    std::cout << "Please enter a number from 1 to 10000: ";
    std::cin >> n;
    
    if (n==0) {
        std::cout << "This number is part of the Fibonacci sequence and it is the first term."<< '\n';
    }
    else if (n==1) {
        std::cout << "This number is part of the Fibonacci sequence and it is the second and third term." << '\n';
    }
    else {
        while (sum<n) {
            a=b;
            b=sum;
            sum=a+b;
            count++;
        }
        if (sum==n) {
            std::cout << "This number is part of the Fibonacci sequence and it is the " << count+1 << " term." << '\n';
        }
        else {
            std::cout << "This number is not part of the Fibonacci sequence." << '\n';
        }
    }
    return 0;
}


  

 