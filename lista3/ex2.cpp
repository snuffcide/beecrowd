#include <iostream>

using namespace std;

int main()
{

    int ih, im, fh, fm, dh, dm;
    cin >> ih >> im >> fh >> fm;

    int cit = ih * 60 + im;
    int cft = fh * 60 + fm;
    int eone = cft - cit;

    // cout << dh << "min" << dm << endl;

    if (eone < 0)

    {

        eone = 1440 + (cft - cit);
    }

    if (cft == cit)

    {

        cout << "O JOGO DUROU 24 HORA(S) E 0 MINUTO(S)" << endl;
    }

    else
    {
        dh = eone / 60;
        dm = eone % 60;
        cout << "O JOGO DUROU " << dh << " " << "HORA(S) E " << dm << " " << "MINUTO(S)" << endl;
    };

    return 0;
}
