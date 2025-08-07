#include <iostream>

using namespace std;
int maiorNumero(int a, int b, int c)
{
    if (a > b && a > c){
        return a;
    }
    else if (b > c){
        return b;
    }
    else{
        return c;
    }
};
int main()
{

    int x, y, z;
    cin >> x >> y >> z;
    cout << maiorNumero(x, y, z) << " "<< "eh o maior" << endl;

    return 0;
}
