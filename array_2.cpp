#include<iostream>
using namespace std;

main(){
    int a[5];
    cout << "Enter Array Elements: ";
    for(int i = 0; i<5; ++i){
        cin>> a[i];
    }
    for(int i = 0; i<5; ++i){
        cout << a[i] <<ends;
    }
}