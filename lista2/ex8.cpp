#include <iostream>
#include <iomanip>
using namespace std;

int main()
{

    // a) the area of the rectangled triangle that has base A and height C.
    // b) the area of the radius's circle C. (pi = 3.14159)
    // c) the area of the trapezium which has A and B by base, and C by height.
    // d) the area of ​​the square that has side B.
    // e) the area of the rectangle that has sides A and B.

    double a, b, c;
    double retr, ci, tr, sq, ret;
    cin >> a >> b >> c;

    retr = a * c / 2;
    ci = c * c * 3.14159;
    tr = 0.5 * (a + b) * c;
    sq = b * b;
    ret = a * b;

    string x1 = "TRIANGULO: ";
    string x2 = "CIRCULO: ";
    string x3 = "TRAPEZIO: ";
    string x4 = "QUADRADO: ";
    string x5 = "RETANGULO: ";

    cout << fixed << setprecision(3);
    cout << x1 << retr << endl;
    cout << x2 << ci << endl;
    cout << x3 << tr << endl;
    cout << x4 << sq << endl;
    cout << x5 << ret << endl;



    return 0;
}
