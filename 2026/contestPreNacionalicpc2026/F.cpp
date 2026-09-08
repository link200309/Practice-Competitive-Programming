#include<bits/stdc++.h>
#define ll long long
#define endl '\n'

using namespace std;


void solve(){
    int N; cin >> N;

    vector<int> flow(2e7);

    flow[1] = 2;
    int seedIni = 1;

    for(int i = 2; i <= N; i++){

        if(flow[i] == 0){

            flow[i] = flow[i-1]+1;
            seedIni = i;

            for(ll j = flow[i]; j <= N;){
                flow[j] = seedIni * 3;
                
                seedIni = j;
                
                j = flow[j];
            }
        }
    }

    cout << flow[N] << endl;
}

int main(){
    solve();
    return 0;
}
