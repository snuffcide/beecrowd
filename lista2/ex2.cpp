#include <iostream>
#include <iomanip> // std::setprecision

using namespace std;

int main(){


    double a,b,m;
    cin >> a;
    cin >> b;
    m = (a * 3.5 + b * 7.5) / (3.5  + 7.5);
    cout << fixed << setprecision(6) << "MEDIA = " << m << endl;



return 0;
}
