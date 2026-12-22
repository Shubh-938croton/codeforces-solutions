#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (auto &x : a)
            cin >> x;
        int min = *min_element(a.begin(), a.end());
        int max = *max_element(a.begin(), a.end());
        if (min == max)
            cout << "-1\n";
       else {
            vector<int> b, c;
            
            for (int x : a)
            {
                if (x != min)
                {
                    c.push_back(x);
                }
                else {
                    b.push_back(x);
                }
            }

            cout << b.size() << " " << c.size() << "\n";
            for (int x : b)
                cout << x<<" ";


                cout<<"\n";
                
            for (int x : c)
                cout << x<<" ";

            cout << "\n";
        }
    }
    return 0;
}