#include <iostream> 
using namespace std; 
int main() { 
int x = 5; 
cout << "Initial value: " << x << endl; 
cout << "Prefix increment (++x): " << ++x << endl; 
cout << "Postfix increment (x++): " << x++ << endl; 
cout << "After postfix increment: " << x << endl; 
cout << "Prefix decrement (--x): " << --x << endl; 
cout << "Postfix decrement (x--): " << x-- << endl; 
cout << "After postfix decrement: " << x << endl; 
return 0; 
}