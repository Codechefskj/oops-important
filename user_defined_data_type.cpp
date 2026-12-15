#include<iostream>
using namespace std ; 
class Car{
    public:
    string name ; 
    int seat_no ; 
    float milage ;
};

int main(){
Car s ; 
s.name = "honda city";
s.seat_no = 5;
s.milage = 23.1;
cout<< s.name<<" "<< s.seat_no<<" "<< s.milage<< endl ;

Car q ; 
q.name = "merc";
q.seat_no = 5;
q.milage = 19.0 ;
cout<< s.name<<" "<< s.seat_no<<" "<< s.milage<< endl ;

}