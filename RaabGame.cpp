#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, a, b;
    cin >> n >> a >> b;

    if (a + b > n || (a == 1 && b == 0) || (a == 0 && b == 1)) {
        cout << "NO\n";
        return;
    }

    vector<int> p(n), q(n);

    for (int i = 0; i < n; i++) {
        p[i] = i + 1;
        q[i] = i + 1;
    }

    if (a > 0 && b > 0) {
        rotate(q.begin(), q.begin() + a, q.end());
    } else if (a == 0 && b > 0) {
        reverse(q.begin(), q.end());
    } else if (b == 0 && a > 0) {
        reverse(p.begin(), p.end());
    }

    cout << "YES\n";

    for (int x : p) cout << x << " ";
    cout << "\n";

    for (int x : q) cout << x << " ";
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();
}