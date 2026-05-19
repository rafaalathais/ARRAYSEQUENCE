#include <iostream>
#include "ArraySequence.h";
using namespace std;

ArraySequence::ArraySequence(){quantity = 0;};
    
     
int ArraySequence::size() {
    return quantity;
};
       
bool ArraySequence::isEmpty() {
    return quantity == 0;
};


bool ArraySequence::contains(string s) {
    for(int i=0; i < quantity; i++){
        if(array[i]==s){
            return true;
        }
    }
    return false;
};

bool ArraySequence::add(string s, int position) {

    if(quantity >= 10){
        return false; //array cheia
    }

    if(position > quantity + 1 || position < 1){
        return false; // posições inválidas 
    }
    for(int i=quantity; i > position-1; i--){
        array[i] = array[i-1];      
    };
    array[position-1] = s;
    quantity++;
    return true;
}

string ArraySequence::get(int position){

     if(position > quantity || position < 1){
        return ""; // posições inválidas 
    }

    for(int i=0; i < quantity; i++){
        if(i == position-1){
            return array[i];
        }
    }
}

bool ArraySequence::remove(int position){
     if(position > quantity || position < 1){
        return false; // posições inválidas 
    }

    for(int i=position-1; i < quantity-1; i++){
        array[i] = array[i+1];      
    };
    quantity--;
    return true;
}

void ArraySequence::print() {
    cout << "[ ";
    for(int i = 0; i < quantity; i++) {
        cout << array[i] << " ";
    }
        cout << "]" << endl;
};
