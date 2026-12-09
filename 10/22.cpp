#include<iostream>

using std::cout;
using std::endl;

/*
goal: build pet category
object = class = Category
Public definition: seen by all (its name)
Private Rules: Only seen by family = itself, & children (The specifications)
Define the pet class
A class defines the blue print for an object
*/

// we assume a medium sized dog

class Pet {

    public:
    // ability to narrow, and definition of comparison
          Pet();
          Pet(int l, int s, int c);
          // if pet is larger = 1 else = 0

          int bigger(class Pet a, class Pet b); 
    private: 
    // Variables that hold comparable information
          int leg_length; 
          int size;
          char color; 
};
Pet::Pet() {
    leg_length = 0;
    size = 0;
    color = 'b';
}
Pet::Pet(int l,int s,int c) {
    leg_length = l;
    size = s;
    color = c;
}

int Pet::bigger(class Pet a, class Pet b){
   if (a.size < b.size) {
    return 1;
   }
   if () {
    return 0;
   }
   
}


int main() {
   class Pet lab(4, 20, 'b');
   class Pet lab1(5, 25, 'y');
   cout << "lab is bigger than lab1 " << lab.bigger(lab,lab1) << endl;

    cout << "" << endl;
    return 0;
}