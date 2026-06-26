#include <iostream>
using namespace std;

class Drib
{
private:
    int n;
    int d;

public:

    void Input()
    {
        cout << "n = ";
        cin >> n;

        cout << "d = ";
        cin >> d;

        if (d == 0)
            d = 1;
    }

    void Print()
    {
        cout << n << "/" << d << endl;
    }

    void Add(Drib b)
    {
        cout << "A + B = "
            << n * b.d + b.n * d
            << "/" << d * b.d << endl;
    }

    void Sub(Drib b)
    {
        cout << "A - B = "
            << n * b.d - b.n * d
            << "/" << d * b.d << endl;
    }

    void Mul(Drib b)
    {
        cout << "A * B = "
            << n * b.n
            << "/" << d * b.d << endl;
    }

    void Div(Drib b)
    {
        cout << "A / B = "
            << n * b.d
            << "/" << d * b.n << endl;
    }
};

int main()
{
    Drib a;
    Drib b;

    cout << "First drib:\n";
    a.Input();

    cout << "Second drib:\n";
    b.Input();

    cout << "\nA = ";
    a.Print();

    cout << "B = ";
    b.Print();

    cout << "\nRESULTS:\n";

    a.Add(b);
    a.Sub(b);
    a.Mul(b);
    a.Div(b);

    return 0;
}