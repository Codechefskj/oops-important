#include<iostream>
using namespace std ; 
class Car{
    public:
    string name ; 
    int seat_no ; 
    float milage ;
};

void print(Car e){
    cout<< e.name<< " "<< e.seat_no<<" "<< e.milage<<endl ; 
}

int main(){
Car s ; 
s.name = "honda city";
s.seat_no = 5;
s.milage = 23.1;

Car q ; 
q.name = "merc";
q.seat_no = 5;
q.milage = 19.0 ;
print(s);
print(q);
}