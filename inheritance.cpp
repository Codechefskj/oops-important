#include<iostream>
using namespace std ; 
class Scooty{
    public :
    int topspeed ; 
    float milage ; 
    void display(){
        cout<< topspeed<<" "<< milage <<endl ; 
    }
};

// class Bike{
//     public :
//     int topspeed ; 
//     float milage ; 
//     int gear ; 

//     void display(){
//         cout<< topspeed<<" "<< milage << " "<< gear<<endl ; 
//     }
// };

class Bike: public Scooty {
    public :
    int gear ; 

    // void display(){
    //     cout<< topspeed<<" "<< milage << " "<< gear<<endl ; 
    // }
};


int main(){
Scooty active;
active.topspeed = 90 ; 
active.milage = 20 ; 
active.display();
Bike honda;
honda.topspeed = 120 ; 
honda.gear = 5 ; 
honda.milage = 23 ; 
honda.display();
}