#include<iostream>
using namespace std ;
class Crickter{
 public :
 string name ;
 int runs ; 

 Crickter(string name , int runs){
 this->name = name ; 
 this->runs= runs ; 
 }
 Crickter(){

 }

};

int main(){
Crickter c1;
c1.name = "virat kholi";
c1.runs = 25000;
Crickter q("rohit sharma" , 18000);
cout<<c1.name<<" "<<c1.runs<<" "<<endl ;
cout<<q.name<<" "<<q.runs<<" "<<endl ;

}