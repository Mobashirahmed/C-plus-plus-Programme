#include<iostream>
#include<typeinfo>
using namespace std;

main(){
    int a = 10;
    double b = 3.14;
    char c = 'A';
    cout << typeid(a).name() <<endl;
    cout << typeid(b).name() <<endl;
    cout << typeid(c).name() <<endl;

    double a3 = (double)a;
    cout << a3 <<endl;
    
    int b3 = (int)b;
    cout << b3 <<endl;
}