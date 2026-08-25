#include<bits/stdc++.h>

#define ll long long
#define endl '\n'

using namespace std;

const long long MOD = 1e9+7;


void solve(){
    int x; cin >> x;

    int cnt = 0;
    for(int i = 1; i*i <= x; i++){
        if(x%i == 0){
            cnt++;

            if(i != x/i){
                cnt++;
            }
        }
    }

    cout << cnt << endl;
}

int main(){
    int T; cin >> T;
    while(T--) {solve();}
    return 0;
}
