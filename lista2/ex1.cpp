#include <iostream>
#include <iomanip>
using namespace std;

int main(){

double a, pi, r;
cin >> r;
pi = 3.14159;
a = pi * (r * r);

cout << fixed << setprecision(4);
cout << "A=" << a << endl;


return 0;
}
