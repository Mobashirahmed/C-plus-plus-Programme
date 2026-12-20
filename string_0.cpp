#include<iostream>
#include<string.h>
using namespace std;

main(){
    char myName[20];    // fix size
    cout << "Enter Your Full Name: ";
    gets(myName);
    puts(myName);

    string myAddress;
    cout << "Enter Your Full Address: ";
    getline(cin, myAddress);
    cout <<"Full Address: " <<myAddress;
}