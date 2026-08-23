#include<bits/stdc++.h>

#define ll long long
#define endl '\n'

using namespace std;

vector<int> dis;
int n, m; 
int minDis = 1e9;
void bfs(int u, vector<vector<int>> &gr){
    queue<int> q;
    q.push(u);
    dis[u] = 0;

    while(!q.empty()){
        int nodo = q.front(); q.pop();

        for(int v : gr[nodo]){
            if(v == n-1){
                minDis = min(minDis, dis[nodo]+1);
            } else {
                if(dis[v] == -1){
                    dis[v] = dis[nodo]+1;
                    q.push(v);
                }
            }
        }
    }
}
bool dfs(int u, vector<vector<int>> &gr, vector<int> dis2){
    bool res = false;
    if(u == n-1){
        if(dis2[u] == minDis + 1){
            return true;
        }
        return false;
    }

    for(int v : gr[u]){
        if(dis2[v] == -1){
            dis2[v] = dis2[u]+1; 
            res = dfs(v, gr, dis2);
            
            if(res) return res;
    
            dis2[v] = -1; 
        }
    }
    return res;
}

void solve(){
    cin >> n >> m;

    vector<vector<int>> gr(n);
    dis.assign(n, -1);

    for(int i = 0; i < m; i++){
        int a, b; cin >> a >> b; --a; --b;
        gr[a].push_back(b);
        gr[b].push_back(a);
    }

    bfs(0, gr);

    vector<int> dis2(n, -1);
    dis2[0] = 0;
    bool res = dfs(0, gr, dis2);

    

    cout << (res? "possible" : "imposible") << endl; 
}

int main(){
    solve();
    return 0;
}