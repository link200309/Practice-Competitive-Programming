#include<bits/stdc++.h>
#define ll long long
#define endl '\n'

using namespace std;


void solve(){
    int T, C, K; cin >> T >> C >> K;

    cout << (K * T > C? C : K * T) << endl;
}

int main(){
    solve();
    return 0;
}
