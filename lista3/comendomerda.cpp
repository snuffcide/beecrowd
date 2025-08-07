#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double a, b, c, d, m, idd;
    cin >> a >> b >> c >> d;

    m = (a * 2 + b * 3 + c * 4 + d) / 10.0;
    cout << fixed << setprecision(1);
    cout << "Media: " << m << endl;

    if (m < 5.0)
    {
        cout << "Aluno reprovado." << endl;
    }
    else if (m >= 7.0)
    {
        cout << "Aluno aprovado." << endl;
    }
    else
    {
        cout << "Aluno em exame." << endl;
        cin >> idd;
        cout << "Nota do exame: " << fixed << setprecision(1) << idd << endl;

        double mf = (m + idd) / 2.0;
        if (mf < 5.0)
        {
            cout << "Aluno reprovado." << endl;
        }
        else
        {
            cout << "Aluno aprovado." << endl;
        }
    }
    return 0;
}
