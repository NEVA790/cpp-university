#include<iostream>
#include<array>
using namespace std;

int main(){
    array<int,5> a{10,40,54,36,87};
    cout << *a.begin() << " " <<*(a.end()-1) << endl;
    int r[5]={30,43,23,45,62};
    cout << *r <<" " << *(r+4) << endl;
    for(auto it=a.begin();it!=a.end();it++)
    {
        cout << it << " : " << *it << endl;
    }
    for(auto it1=r;it1!=r+5;it1++)
    {
        cout << it1 << " : " << *it1 << endl;
    }
}