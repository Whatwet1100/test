#include <iostream>
using namespace std;

int all[10];

int gcd(int a, int b)
{
    if(a % b == 0) return b;
    return gcd(b, a % b);
}

int main()
{
    int n, m, d;
    cin >> n >> m;

    if(n == 1) cin >> all[0];
    else
    {
        cin >> all[0];
        
        for(int i = 1; i < n; i++)
        {
            cin >> all[i];
            all[i] = gcd(all[i - 1], all[i]);
        }
    }
    d = gcd(all[n - 1], 360);


    for(int i = 0; i < m; i ++)
    {
        int temp;
        cin >> temp;
        if(temp % d == 0) cout << "YES" << endl;
        else cout << "NO" << endl;
    }

    return 0;
}