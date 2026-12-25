 #include <iostream>
#include <cmath>
#include<cassert>
using namespace std;
double current(double volt, double resistance){
    return volt / resistance;
}
bool close(double a, double b){
    return abs(a-b) <= 1e-4;
}
 
int main() {
    double i;
    i = current(24,10);
    bool validcurrent = close(i, 2.4);
    assert(validcurrent);
    cout << i;
    
}