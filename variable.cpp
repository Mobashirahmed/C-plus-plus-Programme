#include<iostream>

using namespace std;

int c = 20; // Global variable

int main(){
    int a = 10, b; // Local variables
    static int d = 30; // static variable
    cout << a <<endl;
    cout << "Enter a number: ";
    cin >> b;
    cout << "The value of user-assigned: " << b <<endl;
    cout << "The value of global: " << c <<endl;
    cout << "The value of static: " << d;
}