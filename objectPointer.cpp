#include<iostream>
using namespace std ; 

class Cricketer{
public :
string name ; 
int runs ; 
float avg ; 

Cricketer(string name , int runs , float avg){
this->name = name ; 
this->runs = runs ; 
this->avg = avg ; 
}

};

int main(){
Cricketer c1("virat kholi" , 25000 , 55.2); 
Cricketer* p = &c1 ; 
cout<<c1.avg<< endl ; 
p->avg = 77.2; 
cout<<c1.avg<< endl ; 
}