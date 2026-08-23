#include<bits/stdc++.h>

#define ll long long
#define endl '\n'

using namespace std;

void solve(){
    int n; cin >> n;
    map<int, int> mp;
    
    for(int i = 0; i < 10*n; i++){
        for(int j = 0; j < 5; j++){
            int num; cin >> num;
            mp[num]++;
        }
    }

    bool flag = false;
    for(auto [key, value] : mp){
        if(value > 2*n){
            flag = true;
            cout << key << " ";
        }
    }

    if(!flag) cout << -1 << endl;
}

int main(){
    solve();
    return 0;
}