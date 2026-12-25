#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int option;
    double r{},v{},i{};
    while((cout << "please enter the option! option=1 terminate the loop : ")&&(cin >> option)){
        
        
            cout << " please enter the resistance : ";
            break;
            cin >> r;
            cout << "please enter the voltage : ";
            cin >> v;
            i =v/r;
            cout << "the current is "<< i << "\n";
            if (option==1)
            {
                cout << "we terminate the infinite loop \n";
                break;
            }
        
    }

}
