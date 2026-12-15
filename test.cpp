#include <iostream>
using namespace std ; 
class Vector{
 public:
 int size ;
 int capacity ; 
 int* arr ; 
  
 Vector(){
 size = 0 ; 
 capacity = 1 ; 
 arr = new int[1]; 
 }


 void add(int elements){
 if(size==capacity){
    int* arr1 = new  int[capacity*2];
    for(int i = 0 ; i< size ; i++){
        arr1[i]=arr[i];
    }
    delete[] arr ; 
    arr = arr1 ; 
    capacity = capacity*2 ; 
 }
 arr[size]= elements ; 
 size++;
 }


 int get(int elements){
 
 }


};