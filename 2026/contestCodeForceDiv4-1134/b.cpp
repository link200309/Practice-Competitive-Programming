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
    int n; cin >> n;
    string s; cin >> s;

    bool c = true; // true -> red, false -> blue
    int cnt = 0;
    for(int i = 0; i < n; i++){
        if((s[i] == 'R' && !c) || (s[i] == 'B' && c)){
            c = !c;
            cnt++;
        } 
        c = !c;
    }

    cout << cnt << endl;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T; cin >> T;
    while(T--){solve();}
    return 0;
}
