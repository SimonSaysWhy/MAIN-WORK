#include <iostream>

using std::cout;
using std::endl;

class Car {
    private:
    int horsepower;
    int weight;
    int topSpeed;

    public:
    void setCarStats( int hp, int w, int speed) {
        horsepower = hp;
        weight = w;
        topSpeed = speed;
        
    }
    void displayCarStats() {
        cout << "Horsepower: " << horsepower << endl;
        cout << "Weight: " << weight << endl;
        cout << "Top Speed: " << topSpeed << endl;
    }


};
class RaceCar : public Car {
private : 
    int raceNumber;
public:
    void raceCarInfo(int number) {
        raceNumber = number;

        setCarStats(500,2000,180);
        displayCarStats();

        cout << "Race Number: " << raceNumber << endl;
    }
};