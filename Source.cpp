#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double h(const double x);

int main()
{
    double qp, qk;
    int n;

    cout << "qp = "; cin >> qp;
    cout << "qk = "; cin >> qk;
    cout << "n  = "; cin >> n;

    double dq = (qk - qp) / n;

    double q = qp;

    cout << "---------------------------------------------" << endl;
    cout << "|" << setw(10) << "q" << setw(3)
        << "|" << setw(15) << "F(q)" << setw(3) << "|" << endl;
    cout << "---------------------------------------------" << endl;

    while (q <= qk)
    {
        double y = h(q + 1) + h(q * q + 1) + pow(h(q * q), 2);

        cout << "|" << setw(10) << fixed << setprecision(4) << q << setw(3)
            << "|" << setw(15) << fixed << setprecision(7) << y << setw(3)
            << "|" << endl;

        q += dq;
    }

    cout << "---------------------------------------------" << endl;

    return 0;
}

double h(const double x)
{
    if (abs(x) >= 1)
    {
        double c = cos(x + 1);
        return c / (c * c);
    }
    else
    {      
        double S = 1;     // перший член
        double a = 1;     // рекурентний доданок

        for (int i = 1; i <= 6; i++)
        {
            a *= (x * x) / ((2 * i) * (2 * i - 1));  // рекурентна формула
            S += a;
        }

        return S / cos(x);
    }
}
