#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int option;
    double r{},v{}, i{};
    while((cout << " Please Enter the option! option=1 terminate the loop : ") && (cin >> option)){
        cout << "Please enter the resistance : ";
        cin >> r;
        cout << "Please enter the voltage : ";
        cin >> v;
        i = v/r;
        cout << " The current is " << i << "\n";
        if(option == 1)
        {
            cout << "We terminate the infinite loop\n";
            break;
        }
    }
}     