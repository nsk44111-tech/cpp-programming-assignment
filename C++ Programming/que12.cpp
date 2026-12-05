#include <iostream> 
using namespace std; 
  
int main() { 
    double marks; 
    cout << "Enter percentage: "; 
    cin >> marks; 
  
    if (marks >= 90) 
        cout << "Grade: A" << endl; 
    else if (marks >= 75) 
        cout << "Grade: B" << endl; 
    else if (marks >= 50) 
        cout << "Grade: C" << endl; 
    else 
        cout << "Grade: Fail" << endl; 
  
    return 0; 
}