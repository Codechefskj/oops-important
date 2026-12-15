#include<iostream>
using namespace std ; 
class Vehicle{
    public:
    int topspeed ; 

    void helper(int x){
        topspeed = x ; 
    }
};

class bike : public Vehicle{
public :
string  gear ; 

void helper(string x){
    gear = x ;
}
};

int main(){
Vehicle s ;
s.topspeed = 20 ; 
bike honda ;
honda.topspeed = 30 ; 
}