#include <iostream>
#include <algorithm>
using namespace std ; 

class Car{
public:
  string name ; 
  int price ;
  float avg ; 
  Car(string x , int p , float avgerage){
  name = x ; 
  price = p ; 
  avg = avgerage ; 
  }
  Car(){

  }
   
  void print(){
  cout<<name<<" "<<price <<" "<< avg <<" " << endl ;
  }

  float costpermiles(){
    return price/avg ;
  }

};

int main(){
Car c1 ; 
c1.name = "alto";
c1.avg = 22;
c1.price = 300000;
Car c2("bemer" , 900000 , 18);
c1.print();
c2.print();
cout<< c1.costpermiles();
}