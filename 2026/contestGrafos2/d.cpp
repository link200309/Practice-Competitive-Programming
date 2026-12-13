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
    int n, m, k; cin >> n >> m >> k;
    vector<vector<pii>> gr(n+1);

    while(m--){
        int a, b, c; cin >> a >> b >> c;
        gr[a].push_back({b, c});
    }

    vector<ll> costs(k);
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, 1});

    vector<int> arrs(n+1);
    int cntArrs = 0;
    while(!pq.empty()){
        auto [d, u] = pq.top(); pq.pop();
        
        if (arrs[u] >= k) continue;

        arrs[u]++;

        if(u == n) {costs[cntArrs] = d; cntArrs++;}
        if(cntArrs == k) break;

        for(auto [v, w] : gr[u]){
            if(arrs[v] < k) pq.push({d + w, v});
        }
    }

    sort(all(costs));
    // DBG_ARR(costs);
    for(int i = 0; i < k; i++){
        cout << costs[i] << " ";
    }
    cout << endl;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T = 1;
    while(T--){solve();}
    return 0;
}
