#include <iostream>

using namespace std;

int main(){

    int rawtime, y, m, d;
    cin >> rawtime;
    
    y = rawtime / 365 ;
    m = rawtime % 365 / 30 ;
    d = rawtime % 365 % 30 ;


    cout <<  y  << " ano(s)\n" << m << " mes(es)\n" << d << " dia(s)" << endl;
return 0;
}


