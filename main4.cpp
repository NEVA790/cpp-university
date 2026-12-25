 
#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int option;
    double r{},v{}, i{};
    for(int j=0;j<10;j++)
    {
        if(j==2){
            continue;
        }
        cout << " Please Enter the option! option=1 terminate the loop : ";
        cin >> option;
        cout << "Please enter the resistance : ";
        cin >> r;
        cout << "Please enter the voltage : ";
        cin >> v;
        i = v/r;
        cout << " The current is " << i << "\n";
        cout << "The current index of for" << j << "\n";
        if(option == 1)
        {
            cout << "We terminate the infinite loop\n";
            break;
        }
    }
    // while((cout << " Please Enter the option! option=1 terminate the loop : ") && (cin >> option)){
    //     cout << "Please enter the resistance : ";
    //     cin >> r;
    //     cout << "Please enter the voltage : ";
    //     cin >> v;
    //     i = v/r;
    //     cout << " The current is " << i << "\n";
    //     if(option == 1)
    //     {
    //         cout << "We terminate the infinite loop\n";
    //         break;
    //     }
    // }
}