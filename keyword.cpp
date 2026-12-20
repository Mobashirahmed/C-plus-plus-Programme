#include<iostream>
using namespace std;

void Double(){
    cout << "Object Oriented Programming" <<endl;
}

int main(){
    int FOR = 100; // 'for' and 'int' are keywords whereas 'FOR' is an Identifier
    cout << FOR <<endl;
    Double();   // 'double' is a keyword whereas 'Double' is a function name orr an Identifier
    int num = 10;
    if(num > 0){
        cout << "COUNTING" <<endl;
    }
    else{
        cout << "BINGO" <<endl;
    }
    for(int i = 1; i <= 10; ++i){
        cout << i <<endl;
    }
    int bull = 0;
    while(bull <= 10){
        cout << bull;
        ++bull;
    }
}