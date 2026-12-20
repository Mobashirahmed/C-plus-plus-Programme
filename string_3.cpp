#include<iostream>
#include<string.h>
using namespace std;

main(){
    char str[] = "Ankit";
    char str2[] = "Kumar";

    int value = strcmp(str, str2);
    if(value == 0){
        cout << "Strings are equal";
    }
    else
    {
        cout << "Strings are not equal";
    }
}