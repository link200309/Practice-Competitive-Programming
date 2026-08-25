#include<bits/stdc++.h>

#define ll long long
#define endl '\n'

using namespace std;

const long long MOD = 1e9+7;

ll binPow(ll a, ll b){
    ll ans = 1;

    while(b > 0){
        if(b & 1){
            ans = ans * a % MOD ;
        }

        a = a * a % MOD;
        b >>= 1;
    }
    return ans % MOD;
}

ll binPow2(ll a, ll b){
    ll ans = 1;

    while(b > 0){
        if(b & 1){
            ans = ans * a;
        }

        a = a * a;
        b >>= 1;
    }
    return ans;
}

void solve(){
    ll a, b, c; cin >> a >> b >> c;

    cout << binPow(a, binPow2(b, c)) << endl;
}

int main(){
    int T; cin >> T;
    while(T--) {solve();}
    return 0;
}
