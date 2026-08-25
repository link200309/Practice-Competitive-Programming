#include <bits/stdc++.h>
#define ll long long
#define endl '\n'

using namespace std;

const long long MOD = 1e9 + 7;

ll binpow(ll a, ll b)
{
    ll ans = 1;
    while (b > 0)
    {
        if (b & 1)
            ans = (ans * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return ans % MOD;
}

void solve()
{
    int n, i;
    cin >> n >> i;
    vector<ll> batch(n);

    for (ll &x : batch)
        cin >> x;

    ll xi = batch[i - 1] - '0';

    ll P = binpow(2, xi);
    ll Q = 0;

    for (int j = 0; j < n; j++)
    {
        ll xj = batch[j] - '0';

        Q = (Q + binpow(2, xj)) % MOD;
    }

    ll softmax = (P * binpow(Q, MOD - 2)) % MOD;

    cout << softmax << endl;
}

int main()
{
    solve();
    return 0;
}