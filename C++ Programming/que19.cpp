
#include <iostream>
using namespace std;

int main() {
    cout << "Numbers divisible by both 2 and 3: ";

    for (int i = 1; i <= 500; i++) {
        if (i % 2 == 0 && i % 3 == 0) {
            cout << i << " ";
        }
    }

    cout << endl;
    return 0;
}
