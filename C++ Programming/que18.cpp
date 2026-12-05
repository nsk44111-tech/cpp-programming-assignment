#include <iostream> 
using namespace std; 
  
int main() { 
    int n, original, reversed = 0; 
    cout << "Enter an integer: "; 
    cin >> n; 
  
    original = n; 
    do { 
        int digit = n % 10; 
        reversed = reversed * 10 + digit; 
        n /= 10; 
    } while (n != 0); 
  
    cout << "Reverse of " << original << " = " 
         << reversed << endl; 
    return 0; 
} 