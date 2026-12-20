#include<iostream>
#include<string.h>
using namespace std;

main(){
    string myAddress = "Learn Coding";
    cout << "Original Value: "<<myAddress<<endl;
    myAddress.push_back('A');
    cout << "Modified Value: " <<myAddress<<endl;
    myAddress.pop_back();
    cout << "Pop Value: " <<myAddress<<endl;
}