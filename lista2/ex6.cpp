#include <iostream>
#include <iomanip>
using namespace std;

int main()
{

    int x, y, a, b;
    double z, c;
    cin >> x >> y >> z;
    cin >> a >> b >> c;

    double ss = b * c + y * z;

    
    cout << fixed << setprecision(2) << "VALOR A PAGAR: " << ss << endl;
    
    
    
    return 0;
}
