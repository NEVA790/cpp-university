#include<iostream>
using namespace std;

int main(){
    int a[5]={23,14,54,32,71};
    int max{};
    max = a[0];
    for(int x:a)
    {
        if(x>max)
        {
            max = x;
        }
    }
cout << max;

}