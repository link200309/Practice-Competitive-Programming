#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pii pair<ll, ll>
#define all(x) x.begin(), x.end()
#define DBG(x) cerr << #x << " = " << (x) << " (line " << __LINE__ << ")" << endl;
#define DBG_ARR(arr) cerr << #arr << ": "; for (auto &_x : arr) cerr << _x << " "; cerr << endl;

const ll INF = 1e18;
const long long MOD = 1e9+7;

using namespace std;


void solve(){
    int a, b, c; cin >> a >> b >> c;

    cout << (abs(a-b) == 1 && abs(b-c) == 1 ? "YES" : "NO") << endl;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T; cin >> T;
    while(T--){solve();}
    return 0;
}
