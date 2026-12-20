#include<iostream>
using namespace std;

main(){
    int num;
    for(num=1;num <= 10; ++num){
        if(num == 5){
            break;
        }
        cout << num <<ends;
    }
    cout << "Hi Viewer...:)";
}