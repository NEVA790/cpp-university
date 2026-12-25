#include <iostream>
#include <iomanip>
using namespace std;
int main(){

    double v{20},r{5};
    
    if( cin >> v >> r ){
        double i = v/r;
        
        cout << i << "\n";

    }else{
        cout << "input is not valid.\n";
    }
    cout << "we are here";

}