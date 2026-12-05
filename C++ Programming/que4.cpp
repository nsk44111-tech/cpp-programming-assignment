#include <iostream> 
#include <iomanip> 
#include <string> 
using namespace std; 
  
int main() { 
    string name; 
    int rollNo; 
    double marks[5], total = 0; 
  
    cout << "Enter student name: "; 
    getline(cin, name); 
    cout << "Enter roll number: "; 
    cin >> rollNo; 
  
    cout << "Enter marks in 5 subjects: "; 
    for (int i = 0; i < 5; i++) { 
        cin >> marks[i]; 
        total += marks[i]; 
    } 
  
    double percentage = total / 5.0; 
    cout << fixed << setprecision(2); 
    cout << "Name: " << name << endl; 
    cout << "Roll Number: " << rollNo << endl; 
    cout << "Percentage: " << percentage << "%" << endl; 
    return 0; 
}