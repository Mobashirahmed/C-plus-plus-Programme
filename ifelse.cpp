#include<iostream>
using namespace std;

main(){
    string weather;
    cout << "Enter a weather condition: ";
    cin >> weather;
    if (weather == "raining")
    {
        cout <<"Need an Umbrella to go out";
    }
    else
    {
        cout << "No Need! U may Go";
    }
}