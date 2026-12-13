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

void floydWarshall(vector<vector<ll>> &dis, int n){

    for(int i = 1; i <= n; i++){
        dis[i][i] = 0;
    }

    for(int k = 1; k <= n; ++k ){
        for(int u = 1; u <= n; ++u ){
            for(int v = 1; v <= n; ++v ){
                if(dis[u][k] == INF || dis[k][v] == INF) continue;
                dis[u][v] = min(dis[u][k] + dis[k][v], dis[u][v]);
            }   
        }
    }
}

void solve(){
    int n, m, q; cin >> n >> m >> q;
    vector<vector<pii>> gr(n+1);
    vector<vector<ll>> dis(n+1, vector<ll>(n+1, INF));

    while(m--){
        int a, b, c; cin >> a >> b >> c;
        gr[a].push_back({b, c});
        gr[b].push_back({a, c});

        if(c < dis[a][b]){
            dis[a][b] = c;
            dis[b][a] = c;
        }
    }


    floydWarshall(dis, n);

    while(q--){
        int a, b; cin >> a >> b;

        cout << (dis[a][b] != INF ? dis[a][b] : -1 ) << endl;
    }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T = 1;
    while(T--){solve();}
    return 0;
}
