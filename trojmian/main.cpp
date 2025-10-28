#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double a, b, c, delta, x1, x2, x;
    cout << "Wzor funkcji: ax^2 + bx + c" << endl;
    cout << "Podaj wartosc a:";
    cin >> a;
    cout << "Podaj wartosc b:";
    cin >> b;
    cout << "Podaj wartosc c:";
    cin >> c;

    if (a == 0) {
        if (b == 0) {
            if (c != 0) {
                cout << "Rownanie sprzeczne, " << c << "=0 to falsz" << endl;
                return 0;
            } else {
                cout << "Rownanie nieoznaczone 0=0" << endl;
                return 0;
            }
        } else {
            if (c != 0) {
                x = (-c)/b;
                cout << "Podano rownanie liniowe, rozwiazanie x=" << x << endl;
                return 0;
            } else {
                cout << "Podano rownanie liniowe, rozwiazanie x=0" << endl;
                return 0;
            }
        }
    }

    delta = b*b-4*a*c;
    if (delta < 0) {
        cout << "Delta mniejsza od zera, brak rozwiazan" << endl;
    } else {
        if (delta == 0) {
            x = (-b)/(2*a);
            cout << "Delta rowna zero, jedno rozwiazanie rowne x=" << x << endl;
        } else {
            x1 = (-b - sqrt(delta))/(2*a);
            x2 = (-b + sqrt(delta))/(2*a);
            cout << "Delta wieksza od zera, dwa rozwiazanie rowne x1=" << x1 << " x2=" << x2 << endl;
          }
      }

    return 0;
}
