#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int score;
    cin >> score;
    switch(score){
        case 20:{
            cout << "your score is awesome! :) \n" ;
        }
        case 19:{
            cout << "your score is Exelent! :) \n";
            break;
        }
        case 18:{
            cout << "your score is good! :) \n" ;
            break;
        }
        case 17:{
            cout << "your score is not bad! :) \n" ;
            break;
        }
        default:{
            cout << "your score is not good! :) \n" ;
        }

    }

}
