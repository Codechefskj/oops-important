#include<iostream>
using namespace std ;
class Car{
    public :
    string name ; 
    int seat_no ;
    int price ;
    Car(){            // default construction 

    }
    Car(string x , int q){        //paramaterised construction 
     name = x ; 
     seat_no = q ; 
    }

    Car(int s , string q , int p){
      name = q ; 
      seat_no = s ; 
      price = p ; 
    }
    
   Car(int s , int o){
   seat_no= s ; 
   price = o ;
   }

};

int main(){
Car s("Audi" , 5 );
s.price = 600000;
cout<< s.name <<" "<< s.price << " "<< s.seat_no<<endl;

Car q ;
q.name = "fortuner";
q.price= 400000;
q.seat_no = 7;
cout<< q.name <<" "<< q.price << " "<< q.seat_no<<endl;


Car c("merc" , 5);
c.price = 600000;
c.name = "aulo";
cout<< c.name <<" "<< c.price << " "<< c.seat_no;
}