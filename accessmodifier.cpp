#include<iostream>
using namespace std ;
class Student{
public : 
string name ;
int roll ; 

Student(string s , int r , float ro){
name = s ; 
roll = r ; 
marks = ro ;
}

Student(){

}

int getmarks(){
    return marks ; 
}

void setmarks(int m){
    marks= m;
}

void display(){
    cout<< name <<" "<< roll<<" "<< marks<< endl ; 
}

private:
float marks ; 
};

int main(){
Student s("sambhav" , 1868 , 6.6);
s.name = "rohit";
s.display();
Student dh ; 
dh.name = "dh";
dh.roll = 1869; 
dh.setmarks(8.0);
dh.display();
}