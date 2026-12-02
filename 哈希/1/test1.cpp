#include <iostream>
#include <unordered_set>
using namespace std;

void inout()
{
    int n;
    cin >> n;

    unordered_set<int> all;

    for(int i = 0; i < n; i ++)
    {
        int temp;
        cin >> temp;
        if(all.count(temp) == 0) 
        {
            cout << temp << " ";
            all.insert(temp); 
        }

    }

    cout << endl;
    return;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        inout();
    }
    
    return 0;
}