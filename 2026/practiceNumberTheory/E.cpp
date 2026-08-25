#include<bits/stdc++.h>

#define ll long long
#define endl '\n'

using namespace std;

const long long MOD = 1e9+7;
const long long INV2 = 500000004;

ll binpow(ll a, ll b){
    ll ans = 1;
    while(b > 0){
        if(b & 1){
            ans = ans * a % MOD;
        }

        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}

void solve(){
    ll n; cin >> n;


    ll sum = 0, a1; 
    for(ll d = 1; d <= n;){
        ll times = n/d;
        a1 = d;
        ll an = n/times; 

        ll prog = ((((an-a1+1) % MOD)*((a1+an) % MOD)) % MOD)*INV2 % MOD;

        sum = (sum + ((times % MOD) * prog) % MOD) % MOD;

        d = an + 1;
    }

    cout << sum << endl;
}

int main(){
    int T = 1 ;
    while(T--) {solve();}
    return 0;
}
