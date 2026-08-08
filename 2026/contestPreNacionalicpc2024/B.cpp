#include <bits/stdc++.h>
#define ll long long
#define endl '\n'

using namespace std;


void solve(){
    int k; cin >> k;

    ll res = 0;
    while(k--){
        int card; cin >> card; --card;

        res |= (1LL << card);
    }

    cout << res << endl;
}

int main(){
    int T; cin >> T;
    while(T--) {solve();}
    return 0;
}
