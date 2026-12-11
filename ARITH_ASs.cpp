#include"code.hpp"

int main() {
    cout << "hello world" << endl;
    return 0;
}

int Nat_arith::add(int l, int r) {
    return l + r;
}

int Z_arith::mult(int l, int r) {
    int result = 0;

    if (r >= 0) {
        for (int i = 0; i < r; i += 1) {
            result = add(result, l);
        }
    } else {
        for (int i = 0; i > r; i -= 1){
            result = add(result, -l);
        }
    }
    return result;

}

int Z_arith::expo(int l, int r) {
    int x = l;
    for(int i=0;i<r;i+=1)
        x = mult(x,l);
    return x;
}