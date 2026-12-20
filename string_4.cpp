#include<iostream>
#include<string.h>
#include<algorithm>
using namespace std;

main(){
    string name = "Ankush";
    cout << name.size();
    cout << name.length();

    name.replace(0, 6, "Ankit");
    cout<<name;

    string firstName = "Ankush";
    string secondName = " Kumar";
    firstName.append(secondName);

    string naam = "Ankush Kushawaha";
    reverse(naam.begin(), name.end());
    cout << name;
}