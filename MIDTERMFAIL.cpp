#include <iostream>

using std::cout;
using std::endl;

int main() {

    int face[3][3] = {
        {1, 1, 1},
        {1, 1, 1},
        {1, 1, 1},

    };
    cout << "Base state:" << endl;
    cout << face[0][0] << "" << face[0][1] << "" << face[0][2] << endl;
    cout << face[1][0] << "" << face[1][1] << "" << face[1][2] << endl;
    cout << face[2][0] << "" << face[2][1] << "" << face[2][2] << endl;
    
    face[0][2] = 2;
    face[1][2] = 2;
    face[2][2] = 2;

    cout << "state One" << endl;
    cout << face[0][0] << "" << face[0][1] << "" << face[0][2] << endl;
    cout << face[1][0] << "" << face[1][1] << "" << face[1][2] << endl;
    cout << face[2][0] << "" << face[2][1] << "" << face[2][2] << endl;


    return 0;
}