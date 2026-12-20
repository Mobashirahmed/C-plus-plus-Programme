#include<iostream>
using namespace std;

int main(){
    // Assignment
    int a = 4;
    cout<< a <<endl;
    a += 10; // a = a + 10;
    cout << a;

    // Arithmetic
    a = 5;
    int b = 4;
    cout << a+b <<endl;
    cout << a-b <<endl;
    cout << a*b <<endl;
    cout << a/b <<endl;
    cout << a%b <<endl;

    // Relational
    a = 4;
    b = 5;
    cout << (a > b) <<endl;
    cout << (a < b) <<endl;
    cout << (a >= b) <<endl;
    cout << (a <= b) <<endl;
    cout << (a == b) <<endl;
    cout << (a != b) <<endl;

    // logical
    a = 7, b = 10;
    cout << (a>b && a<b) <<endl;
    cout << (a>b || a<b) <<endl;
    cout << !(a>b) <<endl;

    // Increment and Decrement
    a = 4;
    cout << ++a <<endl;
    cout << a++ <<endl;
    cout << --a <<endl;
    cout << a-- <<endl;
    cout << a <<endl;

    // Bitwise Operator
    int c = 4, d  = 5;
    cout << (c & d) <<endl;
    cout << (c | d) <<endl;
    cout << (c ^ d) <<endl;
}