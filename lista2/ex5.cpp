#include <iostream>
#include <iomanip>
using namespace std;

int main(){
string name;
double salary, sold, bonus;
cin >> name >> salary >> sold;

bonus = salary + sold * 0.15;


cout << fixed << setprecision(2) << "TOTAL = R$ " << bonus << endl;



return 0;
}
