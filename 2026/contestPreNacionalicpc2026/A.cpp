#include<bits/stdc++.h>
#define ll long long
#define endl '\n'

using namespace std;


void solve(){
    int N; cin >> N;
    vector<ll> c(N+1);
    vector<ll> v(N+1);

    for(int i = 1; i <= N; i++){
        ll ci, vi; cin >> ci >> vi; 

        c[i] += c[i-1]+ci;
        v[i] += v[i-1]+vi;
    }

    int Q; cin >> Q;

    for(int i = 1; i <= Q; i++){
        int q; cin >> q;

        double ln = (c[q]-v[q])*1.0/(c[q]+v[q])*1.0;


        cout << (ln > 0? "COMPRA" : ln == 0? "NEUTRO" : "VENDA") << endl;
    }
}

int main(){
    solve();
    return 0;
}
