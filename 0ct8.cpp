#include <iostream>

using std::cout;
using std::endl;

int main() {
    int x = 0;
    int y = 1;
    cout << "x + y = 1, " << x+y << endl;
    // if-then-else statment//
    if (x>y) {
        cout << "x is greater than y" << endl; 
    }
    else {
     // false is x=y x<y
     cout << "x is equal to or less than y" << endl;
    }
    if (x>y) {
        x = x+1;
    } 
    else (x<y) {
       x = x-1;
    }
    if (x != y) {
        x = y;
    }
    else () {

    }
    cout << "x: " << x << " y: " << endl;
    return 0;
}