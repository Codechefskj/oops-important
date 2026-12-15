#include<iostream>
using namespace std ; 
class Vehicle {
public:
    int topspeed;
    int milage;
    void display(){
        cout<< topspeed<<" "<< milage<<" ";
    }
};

class Twowheeler : public Vehicle {
public:
    int nooftyer;
    bool gear;
};

class Scooty : public Twowheeler {
};

int main() {
    Scooty s;
    s.topspeed = 80;
    s.milage = 40;
    s.nooftyer = 2;
    s.gear = false;
    s.display();
}