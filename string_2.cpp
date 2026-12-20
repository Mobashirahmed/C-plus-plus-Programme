#include<iostream>
#include<string.h>
using namespace std;

main(){
    char str[] = "Akhilesh";
    char str2[10];
    char str0[] = "Akhilesh";
    char str1[] = "Kushwaha";
    int l = strlen(str);
    cout << l <<endl;
    cout << strrev(str) <<endl;
    
    strcpy(str2,str0);
    cout << str2 <<endl;

    strcat(str0, str1);
    cout << str0;
}