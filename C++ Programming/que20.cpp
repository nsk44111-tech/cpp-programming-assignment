#include <iostream> 
using namespace std; 
bool isPrime(int n) { 
if (n < 2) return false; 
for (int i = 2; i * i <= n; i++) { 
if (n % i == 0) return false; 
} 
return true; 
} 
int main() { 
int primeCount = 0, compositeCount = 0; 
for (int n = 1; n <= 100; n++) { 
if (isPrime(n)) 
primeCount++; 
else if (n > 1) 
compositeCount++; 
} 
cout << "Count of prime numbers = " << primeCount << endl; 
cout << "Count of composite numbers = " 
<< compositeCount << endl; 
return 0; 
}