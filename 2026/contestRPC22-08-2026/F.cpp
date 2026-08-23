#include<bits/stdc++.h>

#define ll long long
#define endl '\n'

using namespace std;

void solve(){
    int n; cin >> n;

    unordered_map<string, int> mp, mp2;
    while(n--){
        string s, item; cin >> s >> item;

        if(s == "pickup"){
            mp[item]++;
            mp2[item]++;
        } else {
            mp[item]--;
        }

        if(mp[item] < 0){
            cout << "no" << endl;
            return;
        }
    }

    for(auto [key, value] : mp){    
        if(value > 0 || value < 0 || mp2[key] > 1 ){
            cout << "no" << endl;
            return;
        }
    }
    cout << "yes" << endl;
}

int main(){
    solve();
    return 0;
}