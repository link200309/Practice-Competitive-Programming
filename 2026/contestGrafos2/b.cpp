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


struct UnionFind{
    vector<int> p, r;

    UnionFind(int n) : p(n+1, -1), r(n+1) {}

    int find(int a){
        if(p[a] == -1) return a;
        return p[a] = find(p[a]);
    }

    bool join(int a, int b){
        a = find(a); b = find(b);
        if(a == b) return 0;

        p[b] = a;
        return 1;
    }
};

ll kruskal(vector<pair<int, pair<int, int>>> &edges, int n){
    sort(all(edges));

    ll total = 0;
    int cntEdges = 0;
    UnionFind dsu(n+1);

    for(auto edge : edges){
        int w = edge.first;
        auto [a, b] = edge.second;

        if(dsu.join(a, b)){
            cntEdges++;
            total += w;
        }

        if(cntEdges  == n-1) return total;
    }

    if(cntEdges < n-1) return -1;

    return total;
}

void solve(){
    int n, m; cin >> n >> m;
    vector<vector<pii>> gr(n+1);
    vector<pair<int, pair<int, int>>> edges;
    
    while(m--){
        int u, v, w; cin >> u >> v >> w;
        gr[u].push_back({v, w});
        gr[v].push_back({u, w});
        edges.push_back({w, {u, v}});
        edges.push_back({w, {v, u}});
    }

    ll total = kruskal(edges, n);
    
    cout << (total != -1 ? to_string(total) : "IMPOSSIBLE" ) << endl;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T = 1;
    while(T--){solve();}
    return 0;
}
