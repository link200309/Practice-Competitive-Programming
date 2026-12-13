#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
#define all(x) x.begin(), x.end()
#define DBG(x) cerr << #x << " = " << (x) << " (line " << __LINE__ << ")" << endl;
#define DBG_ARR(arr) cerr << #arr << ": "; for (auto &_x : arr) cerr << _x << " "; cerr << endl;

const ll INF = 1e18;
const long long MOD = 1e9+7;

using namespace std;

void solve(){
    int n, m; cin >> n >> m; 

    vector<vector<pair<int, int>>> gr(n+1);
    
    for(int i = 0; i < m; i++){
        int u, v, w; cin >> u >> v >> w;
        gr[u].push_back({v, w});
    } 

    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
    vector<ll> dis(n+1, INF);
    dis[1] = 0;
    pq.push({0, 1});

    while(!pq.empty()){
        auto [d, u] = pq.top(); pq.pop();
        
        if (d != dis[u]) continue;

        for(auto [v, w] : gr[u]){
            if(d + w < dis[v]){
                dis[v] = d + w;
                pq.push({dis[v], v}); 
            }
        }
    }

    for(int i = 1; i <= n; i++){
        cout << dis[i] << " ";  
    }
    cout << endl;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T = 1;
    while(T--){solve();}
    return 0;
}
