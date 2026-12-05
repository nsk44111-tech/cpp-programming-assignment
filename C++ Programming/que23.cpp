#include <iostream> 
#include <cstdlib> 
using namespace std; 
  
int main() { 
    int n, sum = 0; 
    cout << "Enter an integer: "; 
    cin >> n; 
  
    n = abs(n); 
    for (; n > 0; n /= 10) 
        sum += n % 10; 
  
    cout << "Sum of digits = " << sum << endl; 
    return 0; 
} 