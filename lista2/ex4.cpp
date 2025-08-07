#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int n;
    double w, h, s;
    cin >> n >> w >> h;
    w = h * w;


    cout << "NUMBER = " << n << endl;
    cout << fixed << setprecision(2) << "SALARY = U$ " << w << endl;

return 0;
}
