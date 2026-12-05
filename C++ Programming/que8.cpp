#include <iostream> 
#include <cmath> 
#include <iomanip> 
using namespace std; 
int main() { 
double a, b, c; 
cout << "Enter coefficients a, b and c: "; 
cin >> a >> b >> c; 
   
 
    if (a == 0) { 
        cout << "This is not a quadratic equation." << endl; 
        return 0; 
    } 
  
    double d = b * b - 4 * a * c; 
    cout << fixed << setprecision(2); 
  
    if (d > 0) { 
        double r1 = (-b + sqrt(d)) / (2 * a); 
        double r2 = (-b - sqrt(d)) / (2 * a); 
        cout << "Two real and distinct roots: " 
             << r1 << " and " << r2 << endl; 
    } else if (d == 0) { 
        double r = -b / (2 * a); 
        cout << "Two equal real roots: " << r << endl; 
    } else { 
        double realPart = -b / (2 * a); 
        double imagPart = sqrt(-d) / (2 * a); 
        cout << "Complex roots: " << realPart << " + " 
             << abs(imagPart) << "i and " << realPart 
             << " - " << abs(imagPart) << "i" << endl; 
    } 
    return 0; 
}