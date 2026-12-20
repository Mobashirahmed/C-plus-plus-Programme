#include<iostream>
using namespace std;

int main(){
    char fruit;
    cout << "Enter the first letter of your fruit: ";
    cin >> fruit;

    switch(fruit){
        case 'a':
            cout << "APPLE" <<ends; 
        break;
        case 'b':
            cout << "BANANA" <<ends; 
        break;
        case 'c':
            cout << "CARROT" <<ends; 
        break;
        case 'd':
            cout << "DRAGON FRUIT" <<ends; 
        break;
        default:
            cout<< "letter is other than a, b, c, d.";
    } 
}