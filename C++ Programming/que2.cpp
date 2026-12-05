#include <iostream> 
#include <iomanip> 
using namespace std; 
int main() { 
const double PI = 3.141592653589793; 
double radius, height; 
cout << "Enter radius and height: "; 
cin >> radius >> height; 
double volume = PI * radius * radius * height; 
cout << fixed << setprecision(2); 
cout << "Volume of cylinder = " << volume << endl; 
return 0; 
} 