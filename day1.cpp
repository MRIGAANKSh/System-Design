#include <iostream>
using namespace std;

class Car {
public:
    string brand;
    int speed;

    void start() {
        cout << brand << " is starting" << endl;
    }

    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << endl;
    }
};

int main() {

    Car car1;

    car1.brand = "BMW";
    car1.speed = 120;

    car1.start();
    car1.display();

    return 0;
}

sf

day2.cpp