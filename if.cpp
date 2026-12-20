#include<iostream>
using namespace std;

main(){
    string signal;
    cout << "Enter the Signal value: ";
    cin >> signal; // signal - Green
    if(signal == "red"){ // green == red
        cout << "Don't go! plz stop."<<endl;
    }
    // Note:- signal ke green hone ka wait kre.
    if(signal == "green"){ // green == red
        cout << "The signal is Green Now! u May Go :) ";
    }
}