#include<iostream>
using namespace std;

int main(){
    int a = 10;
    char b = 'M';
    string c = "Mobashir";
    float d = 45.3;
 
    cout << a <<endl;
    cout << b <<endl;
    cout << c <<endl;
    cout << d <<endl;

    cout << sizeof(int) << " Bytes" <<endl;
    cout << sizeof(char) << " Bytes" <<endl;
    cout << sizeof(float) << " Bytes" <<endl;
    cout << sizeof(double) << " Bytes" <<endl;
    cout << sizeof(string) << " Bytes" <<endl;

    int e = 'E';
    cout << e; // this will print the ASCII value of letter 'E'
}