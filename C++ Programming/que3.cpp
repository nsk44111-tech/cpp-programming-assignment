#include <iostream> 
#include <cmath> 
#include <iomanip> 
using namespace std; 
    
int main() { 
    double u, a, t, b, c; 
  
    cout << "Enter u, a, t, b and c: "; 
    cin >> u >> a >> t >> b >> c; 
  
    double V = u + a * t; 
    double S = u * t + 0.5 * a; 
    double T = 2 * a + sqrt(b) + 9 * c; 
  
    cout << fixed << setprecision(2); 
    cout << "V = " << V << endl; 
    cout << "S = " << S << endl; 
    cout << "T = " << T << endl; 
    return 0; 
} 