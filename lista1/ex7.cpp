#include <iostream>

using namespace std;

int main(){

    int rawtime, h, m, s;
    cin >> rawtime;
    
    h = rawtime / 3600 ;
    m = rawtime % 3600 / 60 ;
    s = rawtime % 3600 % 60 ;


    cout <<  h  << ":" << m << ":" << s << endl;
return 0;
}


