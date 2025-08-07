#include <iostream>

using namespace std;

int main(){


    int x;
    cin >> x;

    int d100 = x / 100;
    int d50 =  x % 100 / 50;
    int d20 =  x % 100 % 50 / 20;
    int d10 =  x % 100 % 50 % 20 / 10;
    int d5 =  x % 100 % 50 % 20 % 10 / 5;
    int d2 =  x % 100 % 50 % 20 % 10 % 5 / 2;
    int d1 =  x % 100 % 50 % 20 % 10 % 5 % 2;

    cout << x << endl;
    cout << d100 << " nota(s) de R$ 100,00" << endl;;
    cout << d50 << " nota(s) de R$ 50,00" << endl;;
    cout << d20 << " nota(s) de R$ 20,00" << endl;;
    cout << d10 << " nota(s) de R$ 10,00" << endl;;
    cout << d5<< " nota(s) de R$ 5,00" << endl;;
    cout << d2 << " nota(s) de R$ 2,00" << endl;;
    cout << d1 << " nota(s) de R$ 1,00" << endl;;

return 0;
}
