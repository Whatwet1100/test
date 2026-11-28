#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double a, b, c, d;

double fx(double x)
{
    return a * pow(x, 3.0) + b * pow(x, 2.0) + c * x + d;
}


double getans(double l, double r)
{
    for(int i = 0; i < 100; i++)
    {
        double mid = (l + r) / 2;
        if(fx(l) * fx(mid) < 0)
        {
            r = mid;
        }
        else
        {
            l = mid;
        }

    }
    return l;
}


int main()
{
    cout << fixed << setprecision(2);

    double x1, x2;

    cin >> a >> b >> c >> d;

    x1 = (-2 * b + sqrt(4 * b * b - 4 * 3 * a * c)) / (2 * 3 * a);
    x2 = (-2 * b - sqrt(4 * b * b - 4 * 3 * a * c)) /  (2 * 3 * a);

    if(x1 > x2)
    {
        double temp;
        temp = x2;
        x2 = x1;
        x1 = temp;
    }


    cout << getans(-100, x1) << " ";
    cout << getans(x1, x2) << " ";
    cout << getans(x2, 100);

    return 0;
}