#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


bool check(vector<long long> a, int val, int m)
{
    int len = a.size(), tempsum = 0;
    for(int i = 0; i < len; i ++)
    {
        tempsum += a[i];
        if(tempsum > val && m != 1)
        {
            tempsum = a[i];
            m --;
        }
        else if(tempsum > val && m == 1)
        {
            return false;
        }
    }
    return true;

}

int main()
{
    int n, m;
    vector<long long> all;
    cin >> n >> m;

    for(int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        all.push_back(temp);
    }


    int l = *max_element(all.begin(), all.end()), r = 0;
    for(auto num : all)
    {
        r += num;
    }

    while(l < r)
    {
        int mid = (l + r) / 2;
        if(check(all, mid, m)) r = mid;
        else l = mid + 1;
    }

    int temp = 0;

    for(auto num : all)
    {
        temp += num;
        if(temp > l)
        {
            cout << "/ ";
            temp = num;
        }
        cout << num << " ";
    }

    

    return 0;
}

// 暂时放弃