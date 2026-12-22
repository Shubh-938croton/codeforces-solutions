
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long l, r;
        cin >> l >> r;

        if (l > 0 || r < 0) {
            cout << r - l << '\n';
        }
        else {
            cout << max(0LL, abs(l + r) - 1) << '\n';
        }
    }

    return 0;
}
