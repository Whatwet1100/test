#include <iostream>
#include <vector>
using namespace std;

vector<int> mis;

bool check(int n)
{
    int temp = 0;
    for(auto num: mis)
    {
        if(num > temp)
        {
            if(n == 0)
            {
                return false;
            }
            n--;
        }

        temp = num;
    }
    return true;
}

vector<int> change(vector<int> a, int n)
{
    int len = a.size();
    int l = 0, r = len - 1;

    while(l < r)
    {
        int mid = (l + r) / 2;
        if(a[mid] == n)
        {
            return a;
        }
        else if(a[mid] < n)
        {
            r = mid;
        }
        else
        {
            l = mid + 1;
        }
    }

    a[l] = n;
    return a;
}

void combo()
{
    vector<int> com;
    com.push_back(mis[0]);
    for(auto num : mis)
    {
        if(num < com.back())
        {
            com.push_back(num);
        }
        else
        {
            com = change(com, num);
        }
    }
    cout << com.size() << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int temp;
    while(cin >> temp)
    {
        mis.push_back(temp);
    }

    int l = 1, r = 100000;

    while(r > l)
    {
        int mid = (r + l) / 2;
        if(check(mid))
        {
            r = mid;
        }
        else
        {
            l = mid + 1;
        }
    }
    combo();
    cout << l << endl;
    return 0;
}

// 放弃了