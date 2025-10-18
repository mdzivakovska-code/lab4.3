#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double x, xp, xk, dx, a, b, c ,F;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "a="; cin >> a;
    cout << "b="; cin >> b;
    cout << "c="; cin >> c;
    cout << fixed;
    cout << "---------------------------------" << endl;
    cout << "|" << setw(10) << "x" << "     |"
        << setw(10) << "F" << "     |" << endl;
    cout << "---------------------------------" << endl;
    x = xp;
    while (x<=xk) 
    {
        if (x == 0 && b != 0)
            F = a * pow(x + c, 2) - b;
        if (x == 0 && b == 0)
            F = (x - a) / (-c);
        if (!(x == 0 && b != 0) && !(x == 0 && b == 0))
            F = a + x / c;
        cout << "|" << setw(10) << setprecision(1) << x
            << "     |" << setw(10) << setprecision(1) << F
            << "     |" << endl;

        x += dx;
    }

    cout << "---------------------------------" << endl;

    return 0;
}