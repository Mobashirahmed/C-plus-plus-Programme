        // First C++ program
#include<iostream> // pre-processing directives
// Global Declarations
using namespace std;
namespace first{
    void show(){
        cout << "Mobashir \n";
    }
}
namespace second{
    void print(){
        cout << "Sumaira";
    }
}

// main Function
int main(){
    first::show();
    second::print();
}