#include <iostream> 
using namespace std; 
int main() { 
int a, b, x, y; 
cout << "Enter two integers: "; 
cin >> a >> b; 
// Swap using a temporary (third) variable 
x = a; 
y = b; 
int temp = x; 
x = y; 
y = temp; 
cout << "Using third variable: a = " << x 
<< ", b = " << y << endl; 
// Swap without a third variable 
x = a; 
y = b; 
x = x + y; 
y = x - y; 
x = x - y; 
cout << "Without third variable: a = " << x 
<< ", b = " << y << endl; 
return 0; 
}