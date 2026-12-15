#include<iostream>
using namespace std ; 

class Vector{
    public: 
    int size ;
    int capacity ;
    int* arr ;
    
    Vector(){
     size = 0 ; 
     capacity = 1; 
     arr = new int[1];
    }
    

    void add(int element){
    if(size == capacity){
        int* arr2 = new int[capacity * 2];
        for(int i = 0; i < size; i++)
            arr2[i] = arr[i];
            
        delete[] arr;
        arr = arr2;
        capacity *= 2;
    }
    arr[size] = element;
    size++;
    }

    
    void print(){
    for(int i = 0; i<size ; i++){
        cout<< arr[i]<<" ";
    }
    cout<< endl ; 
    }
    


    void get(int idx){
    if(size==0){
        cout<< "vector is empty"<< endl ; 
        return ; 
    }
    if(idx>=size){
        cout<< "Invalid vector"<<endl ; 
        return ; 
    }
    cout<< arr[idx];
    }

    
    void remove(){
    if(size==0){
    cout<< "vector is empty"<< endl ; 
    }
    size--;
    }

};

int main(){
Vector v1 ; 
v1.add(10);
v1.print();
v1.add(11);
v1.print();
v1.add(12);
v1.print();
v1.add(13);
v1.print();
v1.remove();
v1.print();
}