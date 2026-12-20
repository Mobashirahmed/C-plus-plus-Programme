#include<iostream>
using namespace std;

main(){
    char value;
    int num1, num2;
    cout << "Enter first Number: ";
    cin >> num1;
    cout << "what u want";
    cin >> value;
    cout << "Enter second Number: ";
    cin >> num2;

    switch(value){
        case '+': cout << "Addition: "<< num1+num2;
        break;
        case '-': cout << "Substraction: "<< num1-num2;
        break;
        case '*': cout << "Multiplication: "<< num1*num2;
        break;
        case '/': cout << "Division: "<< num1/num2;
        break;
        case '%' : cout << "Remainder: "<<num1%num2;
        default: cout<<"Invalid choice";
    }
}