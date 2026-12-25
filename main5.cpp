 #include <iostream>
#include <iomanip>
using namespace std;
double current(double volt, double resistance){
return volt/resistance;
}
double power (double volt, double current ){
    return volt*current;
}
int fibo (int n){
    if(n<=1) return 1;
    return fibo(n-2)+fibo(n-1);

}
int main() {
    double v,r;
    int n{};
    cout << "please enter the n :";
    cin >> n;
    cout << "fibo is : " << fibo(n);
    // cout << "please enter volt : ";
    // cin >> v;
    // cout << "please enter ohm :";
    // cin >> r ; 
    // double i;
    // i = current(v,r);
    // cout << "the current is : " << i ;
    // cout << "the power is  : " << p ;

}