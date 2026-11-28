#include <iostream>
#include <vector>
using namespace std;

struct choco
{
    long long l, w;

    long long numer(int n)
    {
        return (l / n) * (w / n);
    }
};


bool check(vector<choco> m, int ppl, int n)
{
    long long temp = 0;
    for(auto ch : m)
    {
        temp += ch.numer(n);
    }
    if(temp >= ppl)
    {
        return true;
    }
    return false;
}

int main()
{
    int n, ppl;
    vector<choco> all;
    cin >> n >> ppl;

    for(int i = 0; i < n; i ++)
    {
        int t1, t2;
        cin >> t1 >> t2;
        all.push_back({t1, t2});
    }

    int l = 1, r = 100000, res;
    
    while(l < r)
    {
        int mid = (l + r) / 2;
        if(check(all, ppl, mid))
        {
            l = mid + 1;
            res = mid;
        }
        else
        {
            r = mid;
            res = mid - 1;
        }
    }

    cout << res << endl;


    return 0;
}