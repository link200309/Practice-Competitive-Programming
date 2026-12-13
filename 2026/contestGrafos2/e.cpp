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
    vector<vector<pii>> gr(n+1);
    vector<int> p(n+1, -1);

    while(m--){
        int a, b, w; cin >> a >> b >> w;
        gr[a].push_back({b, w});
        gr[b].push_back({a, w});
    }

    priority_queue<pii, vector<pii>, greater<pii>> pq;
    vector<ll> dis(n+1, INF); 
    pq.push({0, 1});
    dis[1] = 0;

    while(!pq.empty()){
        auto [d, u] = pq.top(); pq.pop();

        for(auto [v, w] : gr[u]){
            if(d + w < dis[v]){
                dis[v] = d + w;
                pq.push({dis[v], v});
                p[v] = u;
            }
        }
    }
    // DBG_ARR(p);
    vector<int> res;
    res.push_back(n);
    for(int i = n; i != 1;){
        res.push_back(p[i]);
        i = p[i];
        if(i == -1) {cout << -1 << endl; return;}
    }

    for(int i = res.size()-1 ; i >=0 ; i--) cout << res[i] << " ";
    cout << endl;
    
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T = 1;
    while(T--){solve();}
    return 0;
}
