#include<iostream>
#include<iomanip>
#include<stdlib.h>
#include<math.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    
    unsigned long long a = 0; 
    unsigned long long b = 1; 
    unsigned long long value = 0;
    
    if (n==1) {
        value = 0;
    }
    else if (n==2) {
        value = 1;
    }
    else {
     for (int i = 3; i <= n; ++i) {
        value = a + b;
        a = b;
        b = value;
       
      }
    }
    
    cout << value;
    
    
    
    
    
    return 0;
    
}