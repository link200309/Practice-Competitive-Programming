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
    int n, m; cin >> n >> m;
    vector<vector<ll>> dis(n, vector<ll>(n, INF));

    while(m--){
        int a, b, w; cin >> a >> b >> w;

        if(w < dis[a][b]){
            dis[a][b] = w;
        }
    }

    for(int i = 0; i < n; i++){
        dis[i][i] = 0;
    }

    for(int k = 0; k < n; ++k){
        for(int i = 0; i < n; ++i){
            for(int j = 0; j < n; ++j){
                if(dis[i][k] == INF || dis[k][j] == INF) continue;
                
                dis[i][j] = min(dis[i][k] + dis[k][j], dis[i][j]);

                if(dis[i][i] < 0 || dis[j][j] < 0) {cout << "possible" << endl; return;}
            }
        }
    }

    for(int i = 0; i < n; i++){
        if(dis[i][i] < 0) {cout << "possible" << endl; return;}
    }
    cout << "not possible" << endl;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T; cin >> T;
    while(T--){solve();}
    return 0;
}
